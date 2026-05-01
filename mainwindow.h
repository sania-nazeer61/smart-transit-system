#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QDialog>
#include <QTimer>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QDialog
{
    Q_OBJECT // Mandatory for signals/slots

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

signals:
    void userLoggedOut(); // Logout signal (Mandatory Requirement)

private slots:
    void on_btnRegister_clicked();
    void on_btnCreateTrip_clicked();
    void on_btnLogout_clicked();

private:
    Ui::MainWindow *ui;
};

#endif