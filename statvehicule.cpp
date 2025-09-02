#include "statvehicule.h"
#include "ui_statvehicule.h"

statvehicule::statvehicule(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::statvehicule),
    chartView(nullptr),
    series(nullptr)
{
    ui->setupUi(this);
}

void statvehicule::paintEvent(QPaintEvent *)
{
    int before2020 = v.statistique1();  // count before 2020
    int after2020 = v.statistique2();   // count after 2020

    float total = before2020 + after2020;
    if (total == 0) total = 1; // avoid division by zero

    float p1 = (before2020 * 100.0f) / total;
    float p2 = (after2020 * 100.0f) / total;

    // Pie chart
    QPieSeries *series = new QPieSeries();
    series->append("Avant 2020", before2020);
    series->append("Après 2020", after2020);

    // Highlight slices with percentages
    auto slice1 = series->slices().at(0);
    slice1->setLabel(QString("Avant 2020: %1%").arg(p1, 0, 'f', 1));
    slice1->setExploded(true);
    slice1->setLabelVisible(true);

    auto slice2 = series->slices().at(1);
    slice2->setLabel(QString("Après 2020: %1%").arg(p2, 0, 'f', 1));
    slice2->setLabelVisible(true);

    QChart *chart = new QChart();
    chart->addSeries(series);
    chart->setTitle("Répartition des véhicules avant et après 2020");
    chart->legend()->setAlignment(Qt::AlignBottom);

    // Attach chart to chartView (inside ui->label or a layout)
    chartView = new QChartView(chart, ui->label);
    chartView->setRenderHint(QPainter::Antialiasing);
    chartView->setMinimumSize(850, 600);
    chartView->show();
}

statvehicule::~statvehicule()
{
    delete ui;
}

void statvehicule::on_pushButton_clicked()
{
    close();
}

