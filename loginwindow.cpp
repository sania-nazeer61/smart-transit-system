#include "loginwindow.h"
#include "ui_loginwindow.h"
#include "mainwindow.h"  // for Dashboard
#include <QMessageBox>
#include <stdexcept>

LoginWindow::LoginWindow(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::loginwindow)
{
    ui->setupUi(this);
}

LoginWindow::~LoginWindow()
{
    delete ui;
}

void LoginWindow::on_btnLogin_clicked()
{
    try {
        QString username = ui->txtUsername->text();
        QString password = ui->lineEdit->text();
        QString role = ui->comboRole->currentText();

        if(username.isEmpty() || password.isEmpty()) {
            throw std::runtime_error("Fields cannot be empty!");
        }

        // Login Check
        if(username == "admin" && password == "123") {
            QMessageBox::information(this, "Success", "Login successfully!");

            //  Window Switching Code
            this->hide();


            MainWindow *dashboard = new MainWindow();

            dashboard->setAttribute(Qt::WA_DeleteOnClose); // memory clean after window close
            dashboard->show(); // show Dashboard screen


        } else {
            throw std::runtime_error("Wrong Username or Password!");
        }
    } catch (const std::exception& e) {
        QMessageBox::critical(this, "Error", e.what());
    }
}