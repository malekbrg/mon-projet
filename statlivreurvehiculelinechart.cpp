#include "statlivreurvehiculelinechart.h"
#include "ui_statlivreurvehiculelinechart.h"
#include <QSqlQuery>
#include <QtCharts>
#include <QPainter>
#include <QPixmap>
#include <QDebug>

StatLivreurVehiculeLineChart::StatLivreurVehiculeLineChart(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::StatLivreurVehiculeLineChart)
{
    ui->setupUi(this);
    loadStats();
    buildChart();
}

StatLivreurVehiculeLineChart::~StatLivreurVehiculeLineChart()
{
    delete ui;
    delete chartView; // Clean up chartView if it exists
}

void StatLivreurVehiculeLineChart::loadStats()
{
    QSqlQuery query;
    query.prepare(
        "SELECT l.IDL, l.NOM, l.PRENOM, v.IDV, v.MARQUE, v.MODELE, v.MATRICULE "
        "FROM LIVREUR l LEFT JOIN VEHICULE v ON l.IDL = v.IDLIVREUR "
        "ORDER BY l.IDL"
        );
    query.exec();

    QMap<int, QString> livreurVehicles;
    int currentId = -1;

    while (query.next()) {
        int idl = query.value(0).toInt();
        QString nom = query.value(1).toString().trimmed();
        QString prenom = query.value(2).toString().trimmed();
        QString vehiculeInfo = (query.value(3).isNull()) ? "Aucun véhicule" :
                                   QString("%1 - %2 %3 (%4)")
                                       .arg(query.value(3).toString().trimmed(), query.value(4).toString().trimmed(),
                                            query.value(5).toString().trimmed(), query.value(6).toString().trimmed());

        if (idl != currentId) {
            livreurVehicles[idl] = QString("%1 %2").arg(nom, prenom);
            currentId = idl;
        }
        if (!query.value(3).isNull()) {
            livreurVehicles[idl] += QString("\n  - %1").arg(vehiculeInfo);
        }
    }

    if (livreurVehicles.isEmpty()) {
        ui->listWidgetLivreurs->addItem("Aucun livreur trouvé.");
    } else {
        for (auto it = livreurVehicles.constBegin(); it != livreurVehicles.constEnd(); ++it) {
            ui->listWidgetLivreurs->addItem(it.value());
        }
    }
}

void StatLivreurVehiculeLineChart::buildChart()
{
    QSqlQuery query;
    query.prepare(
        "SELECT l.NOM, l.PRENOM, COUNT(v.IDV) AS nb_vehicules "
        "FROM LIVREUR l "
        "LEFT JOIN VEHICULE v ON l.IDL = v.IDLIVREUR "
        "GROUP BY l.IDL, l.NOM, l.PRENOM "
        "ORDER BY l.NOM"
        );
    query.exec();

    QBarSet *set = new QBarSet("Véhicules"); // One set for the series
    QStringList categories;

    while (query.next()) {
        QString livreur = QString("%1 %2").arg(query.value(0).toString(), query.value(1).toString());
        int count = query.value(2).toInt();

        *set << count;       // Append the count to the set
        categories << livreur; // Each name is a category
    }

    QHorizontalBarSeries *series = new QHorizontalBarSeries();
    series->append(set);

    QChart *chart = new QChart();
    chart->addSeries(series);
    chart->setTitle("Nombre de véhicules assignés par livreur");
    chart->setAnimationOptions(QChart::SeriesAnimations);

    // Y-axis = livreur names
    QBarCategoryAxis *axisY = new QBarCategoryAxis();
    axisY->append(categories);
    chart->addAxis(axisY, Qt::AlignLeft);
    series->attachAxis(axisY);

    // X-axis = number of vehicles
    QValueAxis *axisX = new QValueAxis();
    axisX->setTitleText("Nb Véhicules");
    chart->addAxis(axisX, Qt::AlignBottom);
    series->attachAxis(axisX);

    if (!chartView) {
        chartView = new QChartView(chart, ui->labelChart);
        chartView->setRenderHint(QPainter::Antialiasing);
        chartView->setGeometry(ui->labelChart->rect());
        chartView->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        chartView->show();
    } else {
        chartView->setChart(chart);
    }
}
