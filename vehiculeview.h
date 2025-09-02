#ifndef VEHICULEVIEW_H
#define VEHICULEVIEW_H

#include <QDialog>

namespace Ui {
class VehiculeView;
}

class VehiculeView : public QDialog
{
    Q_OBJECT

public:
    explicit VehiculeView(QWidget *parent = nullptr);
    ~VehiculeView();

private:
    Ui::VehiculeView *ui;
};

#endif // VEHICULEVIEW_H
