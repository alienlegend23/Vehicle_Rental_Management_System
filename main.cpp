#include <QCoreApplication>
#include <QTextSTream>
#include <QList>
#include "Car.h"
#include "MotorCycle.h"
#include <QFile>

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    //the list to hold all the vehicles using the abstract class Vehicle
    QList<Vehicle*> vehicles;
    int option;

    QTextStream qin(stdin);
    QTextStream qout(stdout);

    while(true){
        qout << "\r\n" << Qt::endl;
        qout << "Vehicle Rental System... Please enter the desired option number eg '1'" << Qt::endl;
        qout << "1. Add vehicle (choose type: Car or Motorcycle)" << Qt::endl;
        qout << "2. Search vehicle by ID" << Qt::endl;
        qout << "3. Display all vehicles" << Qt::endl;
        qout << "4. Display available vehicles only" << Qt::endl;
        qout << "5. Rent vehicle" << Qt::endl;
        qout << "6. Return vehicle" << Qt::endl;
        qout << "7. Exit the program" << Qt::endl;

        //checking if the user entered a number and then converting it to an int
        bool isNumber;
        QString input = qin.readLine();
        option = input.toInt(&isNumber);

        //checking if the input is a number and also if its in the option range
        if (!isNumber || option < 1 || option > 7){
            qout << "Invalid output, please enter a valid option";
            continue;
        }

        else {
            switch (option) {
            case 1: { //ended up using curly braces because without them, creating type was throwing errors
                qout << "=> You chose to Add a vehicle" << Qt::endl;
                qout << "Enter vehicle type (C for Car, M for Motorcycle): ";
                qout.flush();

                //making sure that i take in all types of inputs
                QString type = qin.readLine().trimmed().toUpper();

                if (type != "C" && type != "M") {
                    qout << "Error: Invalid vehicle type." << Qt::endl;
                    break;
                }

                qout << "Enter ID: ";
                qout.flush();
                QString id = qin.readLine().trimmed();

                //trying to prevent users from not typing an ID
                if (id.isEmpty()) {
                    qout << "Error: ID cannot be empty." << Qt::endl;
                    break;
                }
                //checking to see if the ID that has been entered is alraedy in our list
                bool duplicate = false;
                for (int i = 0; i < vehicles.size(); i++) {
                    if (vehicles[i]->getId() == id) {
                        duplicate = true;
                        break;
                    }
                }

                if (duplicate) {
                    qout << "Error: A vehicle with this ID already exists." << Qt::endl;
                    break;
                }

                //collecting the vehicle data
                qout << "Enter Brand: ";
                qout.flush();
                QString brand = qin.readLine().trimmed();

                qout << "Enter Model: ";
                qout.flush();
                QString model = qin.readLine().trimmed();

                qout << "Enter Price Per Day (e.g. 450.50): ";
                qout.flush();
                double price = qin.readLine().trimmed().toDouble();

                bool isRented = false;

                //collecting the data specific to cars not just vehicles
                if (type == "C") {
                    qout << "Enter Number of Doors: ";
                    qout.flush();
                    int doors = qin.readLine().trimmed().toInt();

                    qout << "Enter Number of Seats: ";
                    qout.flush();
                    int seats = qin.readLine().trimmed().toInt();

                    //adding the new car to the list on its own
                    vehicles.append(new Car(id, brand, model, price, isRented, doors, seats));
                    qout << "Success: Car added to the system!" << Qt::endl;

                }
                 //collecting the data specific to cars not just vehicles
                else if (type == "M") {
                    qout << "Enter Engine Capacity (CC): ";
                    qout.flush();
                    int cc = qin.readLine().trimmed().toInt();

                    //adding the new motorcycle to the list on its own
                    vehicles.append(new MotorCycle(id, brand, model, price, isRented, cc));
                    qout << "Success: Motorcycle added to the system!" << Qt::endl;
                }
                break;
            }


            case 2:{
                qout << "=> You chose to Search vehicle by ID" << Qt::endl;

                //checking to see if the list is empty because then it wont matter
                if (vehicles.isEmpty()) {
                    qout << "The system is currently empty, there is No vehicles to search." << Qt::endl;
                    break;
                }
                //if not empty then we begin to search for the vehicle
                qout << "Enter the ID of the vehicle: ";
                qout.flush();
                QString searchId = qin.readLine().trimmed();

                bool found = false;

                //searching for the vehicle in the list
                for (int i = 0; i < vehicles.size(); i++) {
                    if (vehicles[i]->getId() == searchId) {
                        qout << "Vehicle Found!!!" << Qt::endl;
                        qout << vehicles[i]->toDisplayString() << Qt::endl;
                        qout << "---------------------" << Qt::endl;
                        found = true;
                        break;
                    }
                }

                //if we cant find it then it doesnt exist
                if (!found) {
                    qout << "Error: No vehicle found with ID '" << searchId << "'." << Qt::endl;
                }

                break;
            }


            case 3:{
                qout << "=> You chose to Display all vehicles" << Qt::endl;
                //if the cars are empty theres no need
                if (vehicles.isEmpty()) {
                    qout << "The system is currently empty there are no vehicles to display." << Qt::endl;
                    break;
                }

                qout << "All Vehicles in System" << Qt::endl;
                // Loop through every single vehicle and print it
                for (int i = 0; i < vehicles.size(); i++) {
                    qout << vehicles[i]->toDisplayString() << Qt::endl;
                }
                qout << "------------------------------" << Qt::endl;
                break;
            }


            case 4:{
                qout << "=> You chose to Display available vehicles only" << Qt::endl;

                if (vehicles.isEmpty()) {
                    qout << "The system is currently empty" << Qt::endl;
                    break;
                }

                qout << "Available Vehicles" << Qt::endl;
                bool found = false;

                 //checking to see the vehicles that are not rented out
                for (int i = 0; i < vehicles.size(); i++) {
                    if (vehicles[i]->getIsRented() == false) {
                        qout << vehicles[i]->toDisplayString() << Qt::endl;
                        found = true;
                    }
                }

                if (!found) {
                    qout << "There are currently no available vehicles to rent." << Qt::endl;
                }
                qout << "--------------------------\n" << Qt::endl;
                break;
            }


            case 5:{
                qout << "=> You chose to Rent a vehicle" << Qt::endl;

                if (vehicles.isEmpty()) {
                    qout << "There are no vehovles in the system" << Qt::endl;
                    break;
                }

                qout << "Please enter the ID of the vehicle you want to rent: ";
                qout.flush();
                QString searchId = qin.readLine().trimmed();

                bool found = false;

                for (int i = 0; i < vehicles.size(); i++) {
                    if (vehicles[i]->getId() == searchId) {
                        found = true;

                        //this will stop a user from renting a car that is already rented
                        if (vehicles[i]->getIsRented() == true) {
                            qout << "Error: Vehicle '" << searchId << "' is already rented out!" << Qt::endl;
                        } else {
                            // when the user rents a car then the system is updated
                            vehicles[i]->setIsRented(true);
                            qout << "You have successfully rented vehicle '" << searchId << "'." << Qt::endl;
                        }

                        if (!found) {
                            qout << "Error: No vehicle found with ID '" << searchId << "'." << Qt::endl;
                        }
                        break;
                    }
                }
                break;
            }


            case 6:{
                qout << "=> You chose to Return a vehicle" << Qt::endl;

                if (vehicles.isEmpty()) {
                    qout << "The system is empty" << Qt::endl;
                    break;
                }

                qout << "Enter the ID of the vehicle you want to return: ";
                qout.flush();
                QString searchId = qin.readLine().trimmed();

                bool found = false;

                for (int i = 0; i < vehicles.size(); i++) {
                    if (vehicles[i]->getId() == searchId) {
                        found = true;

                        //prevent the user from returning if it was not rented
                        if (vehicles[i]->getIsRented() == false) {
                            qout << "Error: Vehicle '" << searchId << "' is already available (not rented)!" << Qt::endl;
                        } else {
                            //change the status to false to show the vehicle is retured
                            vehicles[i]->setIsRented(false);
                            qout << "You have successfully returned vehicle '" << searchId << "'." << Qt::endl;
                        }
                        break;
                    }
                }

                if (!found) {
                    qout << "Error: No vehicle found with the given ID '" << searchId << "'." << Qt::endl;
                }

                break;
            }
            case 7:{
                qout << "Exiting the program. thankyou for using our system, goodbye :)" << Qt::endl;

                QFile loadFile("vehicles.txt");
                if (loadFile.open(QIODevice::ReadOnly | QIODevice::Text)) {
                    QTextStream in(&loadFile);

                    while (!in.atEnd()) {
                        QString line = in.readLine();
                        //this will break the string into an array at every '|' symbol
                        QStringList parts = line.split("|");

                        //check to make sure the line isn't broken
                        if (parts.size() >= 7) {
                            QString type = parts[0];
                            QString id = parts[1];
                            QString brand = parts[2];
                            QString model = parts[3];
                            //this will convert the text back to double
                            double price = parts[4].toDouble();
                            //boolean values save as 0 or 1, so read as int
                            bool isRented = parts[5].toInt();

                            if (type == "Car" && parts.size() == 8) {
                                int doors = parts[6].toInt();
                                int seats = parts[7].toInt();
                                vehicles.append(new Car(id, brand, model, price, isRented, doors, seats));
                            }
                            else if (type == "Motorcycle" && parts.size() == 7) {
                                int cc = parts[6].toInt();
                                vehicles.append(new MotorCycle(id, brand, model, price, isRented, cc));
                            }
                        }
                    }
                    loadFile.close();
                    qout << "[System: " << vehicles.size() << " vehicles successfully loaded from database.]\n" << Qt::endl;
                } else {
                    qout << "[System: No existing database found. Starting with a fresh system.]\n" << Qt::endl;
                }
                return 0;
            }
            default:
                qout << "Error: you have entered an unknown option" << Qt::endl;
            }

        }
    }


    return QCoreApplication::exec();
}
