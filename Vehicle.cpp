#include <QString>
#include "Vehicle.h"

//creating the constructor as to initialize all the private members

Vehicle::Vehicle (QString id, QString brand, QString model, double pricePerDay, bool isRented){
    this->id = id;
    this->brand = brand;
    this->model = model;
    this->pricePerDay = pricePerDay;
    this->isRented = isRented;
}

QString Vehicle::toDisplayString() const {
    QString status = isRented ? "Rented" : "Available";
    return "ID: " + id + " | Brand: " + brand + " | Model: " + model +
           " | Price: R" + QString::number(pricePerDay) + " | Status: " + status;
}

//implementing the setters
void Vehicle::setId(const QString& id){
    this->id = id;
};
void Vehicle::setBrand(const QString& brand){
    this->brand = brand;
}
void Vehicle::setModel(const QString& model){
    this->model = model;
}
void Vehicle::setPrice(double pricePerDay){
    this->pricePerDay = pricePerDay;
}
void Vehicle::setIsRented(bool isRented){
    this->isRented = isRented;
}

//implementing the getters;
QString const Vehicle::getId(){ return id;}
QString const Vehicle::getBrand(){ return brand;}
QString const Vehicle::getModel(){ return model;}
double const Vehicle::getPrice(){ return pricePerDay;}
bool const Vehicle::getIsRented(){ return isRented;}

Vehicle::~Vehicle(){};




