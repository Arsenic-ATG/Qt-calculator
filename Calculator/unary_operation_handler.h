#ifndef UNARY_OPERATION_HANDLER_H
#define UNARY_OPERATION_HANDLER_H
#define FACTORIAL_INFINITY 15000
#define PI 3.14159265358979323;
#define DEG_PER_RAD 180.0 / PI; // degrees per radian
#define GRAD_PER_RAD 200.0 / PI; // gradians per radian
#include<QString>
#include "ui_mainwindow.h"
class Unary_operation_handler
{
public:
    Unary_operation_handler();
    void Unary_operation_triggered(QPushButton* button,Ui::MainWindow * ui);
private:
    static double factorial(int labelnumber);
};

#endif // UNARY_OPERATION_HANDLER_H
