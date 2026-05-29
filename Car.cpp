#include "Car.h"

//this constructor acknowledges that its a child to the parent Vehicle
Car::Car(const QString& id, const QString& brand, const QString& model, double pricePerDay, bool isRented, int numberOfDoors, int numberOfSeats)
    : Vehicle(id, brand, model, pricePerDay, isRented) {
    this->numberOfDoors = numberOfDoors;
    this->numberOfSeats = numberOfSeats;
}

QString Car::toDisplayString() const {
    //calling the parent function to get the ID, Brand, Model, Price, and Rental Status
    QString baseInfo = Vehicle::toDisplayString();
    QString carInfo = " | Doors: " + QString::number(numberOfDoors) +
        " | Seats: " + QString::number(numberOfSeats);

    return baseInfo + carInfo;
}

//setters
void Car::setNumOfDoors(int numberOfDoors) {
    this->numberOfDoors = numberOfDoors;
}

void Car::setNumOfSeats(int numberOfSeats) {
    this->numberOfSeats = numberOfSeats;
}

//getters
int Car::getNumOfSeats() {return numberOfSeats;}
int Car::getNumOfDoors(){return numberOfDoors;}

QString Car::typeName() const{return "Car";}

//destructor
Car::~Car(){}