#include "MotorCycle.h"

//the constructor for the motocycle
MotorCycle::MotorCycle(const QString& id, const QString& brand, const QString& model, double pricePerDay, bool isRented, int engineCapacityCC)
    : Vehicle(id, brand, model, pricePerDay, isRented){
    this->engineCapacityCC = engineCapacityCC;
}

//setter
void MotorCycle::setEngineCapacity(int engineCapacityCC) {
    this->engineCapacityCC = engineCapacityCC;
}

//getter
int MotorCycle::getEngineCapacity() const {
    return engineCapacityCC;
}

QString MotorCycle::typeName() const {
    return "Motorcycle";
}

QString MotorCycle::toDisplayString() const {
    QString baseInfo = Vehicle::toDisplayString();
    QString motoInfo = " | Engine Capacity: " + QString::number(engineCapacityCC) + "cc";
    return baseInfo + motoInfo;
}

//Destructor
MotorCycle::~MotorCycle() {
}

