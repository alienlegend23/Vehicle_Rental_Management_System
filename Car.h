#ifndef CAR_H
#define CAR_H
#include "Vehicle.h"

class Car : public Vehicle{
private:
    int numberOfDoors;
    int numberOfSeats;

public:
    //the virtual abstraction function
    QString typeName() const override;
    QString toDisplayString() const override;

    //constructor
    Car(const QString& id, const QString& brand, const QString& model, double pricePerDay, bool isRented, int numberOfDoors, int numberOfSeats);

    //getters
    int getNumOfDoors ();
    int getNumOfSeats ();

    //setters
    void setNumOfDoors(int numberOfDoors);
    void setNumOfSeats(int numberOfSeats);


    ~Car();
};

#endif // CAR_H
