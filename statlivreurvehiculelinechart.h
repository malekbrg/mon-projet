#ifndef STATLIVREURVEHICULELINECHART_H
#define STATLIVREURVEHICULELINECHART_H

#include <QDialog>
#include <QtCharts/QChartView>
#include <QtCharts/QLineSeries>
#include <QtCharts/QCategoryAxis>
#include <QtCharts/QValueAxis>

QT_BEGIN_NAMESPACE
namespace Ui { class StatLivreurVehiculeLineChart; }
QT_END_NAMESPACE

class StatLivreurVehiculeLineChart : public QDialog
{
    Q_OBJECT

public:
    explicit StatLivreurVehiculeLineChart(QWidget *parent = nullptr);
    ~StatLivreurVehiculeLineChart();

private slots:
    void loadStats();
    void buildChart();

private:
    Ui::StatLivreurVehiculeLineChart *ui;
    QChartView *chartView = nullptr;
};

#endif // STATLIVREURVEHICULELINECHART_H
