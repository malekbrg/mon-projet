#ifndef STATLIVREUR_H
#define STATLIVREUR_H

#include <QDialog>
#include <QtCharts/QChartView>
#include <QtCharts/QLineSeries>
#include <QtCharts/QPieSeries>
#include <QtCharts/QBarSeries>
#include <QtCharts/QBarSet>
#include <QtCharts/QBarCategoryAxis>
#include <QtCharts/QValueAxis>
#include "livreur.h"

namespace Ui {
class statlivreur;
}

class statlivreur : public QDialog
{
    Q_OBJECT

protected:
    void paintEvent(QPaintEvent *);

public:
    explicit statlivreur(QWidget *parent = nullptr);
    ~statlivreur();

private slots:
    void on_pushButton_clicked();

private:
    Ui::statlivreur *ui;
    QVector<QPointF> dataPoints;
    QChartView *chartView;
    QLineSeries *series;
    livreur l;
};

#endif // STATLIVREUR_H
