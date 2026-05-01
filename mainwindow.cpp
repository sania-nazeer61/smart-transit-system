#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QThread>
#include <QDate>
#include <QRegularExpression>
#define _USE_MATH_DEFINES // M_PI use
#include <cmath>
#include <stdexcept>

MainWindow::MainWindow(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->progressBar->setValue(0);
}

MainWindow::~MainWindow()
{
    delete ui;
}

// Distance Calculation (Haversine Formula)
double calculateDistance(double lat1, double lon1, double lat2, double lon2) {
    double R = 6371; // Earth radius in KM
    double dLat = (lat2 - lat1) * M_PI / 180.0;
    double dLon = (lon2 - lon1) * M_PI / 180.0;

    double a = pow(sin(dLat / 2), 2) +
               pow(sin(dLon / 2), 2) * cos(lat1 * M_PI / 180.0) * cos(lat2 * M_PI / 180.0);
    double c = 2 * asin(sqrt(a));
    return R * c;
}

void MainWindow::on_btnRegister_clicked()
{
    try {
        QString name = ui->nameInput->text().trimmed();
        QString phone = ui->phoneInput->text().trimmed();
        QString latStr = ui->latInput->text().trimmed();
        QString lonStr = ui->longInput->text().trimmed();

        // 1. Basic Empty Validation
        if(name.isEmpty() || phone.isEmpty() || latStr.isEmpty() || lonStr.isEmpty()) {
            throw std::runtime_error("Kindly fill all boxes!");
        }

        // 2. Phone Validation (11 digits)
        QRegularExpression phoneRegex("^\\d{11}$");
        if(!phoneRegex.match(phone).hasMatch()) {
            throw std::runtime_error("Phone number must be exactly 11 digits!");
        }

        // 3. Lat/Lon Range Validation
        bool okLat, okLon;
        double latVal = latStr.toDouble(&okLat);
        double lonVal = lonStr.toDouble(&okLon);

        if(!okLat || latVal < -90.0 || latVal > 90.0) {
            throw std::runtime_error("Invalid Latitude! Range is -90 to 90.");
        }
        if(!okLon || lonVal < -180.0 || lonVal > 180.0) {
            throw std::runtime_error("Invalid Longitude! Range is -180 to 180.");
        }

        // 4. Progress Bar Animation
        ui->progressBar->setValue(0);
        for(int i = 0; i <= 100; i++) {
            ui->progressBar->setValue(i);
            ui->progressBar->repaint();
            QThread::msleep(3);
        }

        // 5. Success Logic & Storage
        double distance = calculateDistance(30.1798, 66.9750, latVal, lonVal);
        QString currentDate = QDate::currentDate().toString("dd-MM-yyyy");

        QString details = QString("Date: %1 | Name: %2 | Phone: %3 | Dist: %4 km")
                              .arg(currentDate).arg(name).arg(phone).arg(QString::number(distance, 'f', 2));

        ui->listWidget->addItem(details); // Data remains still in list

        QMessageBox::information(this, "Success", "Passenger added successfully!");

        // Reset Fields
        ui->nameInput->clear();
        ui->phoneInput->clear();
        ui->latInput->clear();
        ui->longInput->clear();
        ui->progressBar->setValue(0);

    } catch (const std::exception& e) {
        QMessageBox::critical(this, "Error", e.what());
        ui->progressBar->setValue(0);
    }
}

void MainWindow::on_btnCreateTrip_clicked()
{
    try {
        QMessageBox::information(this, "Trip Status", "New Trip created successfully!");
    } catch (const std::exception& e) {
        QMessageBox::critical(this, "Error", e.what());
    }
}

// Fixed Logout Function
void MainWindow::on_btnLogout_clicked()
{
    emit userLoggedOut();
    this->close();
}