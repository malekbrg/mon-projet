#ifndef STATISTIQUECLIENT_H
#define STATISTIQUECLIENT_H

#include <QDialog>
#include <QtCharts/QChartView>
#include <QtCharts/QLineSeries>
#include <QtCharts/QPieSeries>
#include <QtCharts/QBarSeries>
#include <QtCharts/QBarSet>
#include <QtCharts/QBarCategoryAxis>
#include <QtCharts/QValueAxis>
#include "vehicule.h"

namespace Ui {
class statvehicule;
}

class statvehicule : public QDialog
{
    Q_OBJECT
protected:
    void paintEvent(QPaintEvent *);
public:
    explicit statvehicule(QWidget *parent = nullptr);
    ~statvehicule();

private slots:

    void on_pushButton_clicked();

private:
    Ui::statvehicule*ui;
    QVector<QPointF> dataPoints;
    QChartView *chartView;
    QLineSeries *series;
    vehicule v;
};

#endif // STATISTIQUECLIENT_H
