#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QLineEdit>
#include <QPushButton>
#include <QLabel>
#include <QVBoxLayout>

class MainWindow : public QMainWindow {
    Q_OBJECT
public:
    MainWindow(QWidget *parent = nullptr);

private slots:
    void calculateDiscount();

private:
    QLineEdit *costInput;
    QLineEdit *ageInput;
    QLabel *resultLabel;
};

#endif // MAINWINDOW_H
