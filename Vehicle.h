#ifndef VEHICLE_H
#define VEHICLE_H
//since only QString is needed not the whole QCoreApplication
#include <QString>

class Vehicle {
private:
    QString id;
    QString brand;
    QString model;
    double pricePerDay;
    bool isRented;

public:
    Vehicle (QString id, QString brand, QString model, double pricePerDay, bool isRented);

    virtual QString typeName() const = 0;
    virtual QString toDisplayString() const;

    //setters, passing them by reference since a QString is a more complex object
    //and i am making these constants because they wont be changed later
    void setId(const QString& id);
    void setBrand(const QString& brand);
    void setModel(const QString& model);
    void setPrice(double pricePerDay);
    void setIsRented(bool isRented);

    //getters, making these constant because getters are not allowed to manipulate values
    QString const getId();
    QString const getBrand();
    QString const getModel();
    double const getPrice();
    bool const getIsRented();

    //memory cleanup for whenever i delete a vehicle, the memory is deallocated well
    virtual ~Vehicle();
};

#endif // VEHICLE_H
