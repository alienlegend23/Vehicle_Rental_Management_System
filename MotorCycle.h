#ifndef MOTORCYCLE_H
#define MOTORCYCLE_H
#include "Vehicle.h"

class MotorCycle : public Vehicle{

private:
    int engineCapacityCC;

public:
    QString typeName() const override;
    QString toDisplayString() const override;

    MotorCycle(const QString& id, const QString& brand, const QString& model, double pricePerDay, bool isRented, int engineCapacityCC);

    //getter
    //the const is so that the complier doesnt think the function wants to edit/modify the motorcycle
    int getEngineCapacity() const;

    //setter
    void setEngineCapacity(int engineCapacityCC);

    ~MotorCycle();
};



#endif // MOTORCYCLE_H
