#ifndef DRIVER_H
#define DRIVER_H

#include <iostream>
#include <vector>
#include <memory>
#include <string>
#include "Ride.h"
using namespace std;

class Driver {
private:
    int driverID;
    string name;
    double rating;
    vector<shared_ptr<Ride>> assignedRides;

public:
    Driver();
    Driver(int driverID, string name, double rating);

    int getDriverID() const;
    string getName() const;
    double getRating() const;

    void setDriverID(int driverID);
    void setName(string name);
    void setRating(double rating);

    void addRide(shared_ptr<Ride> ride);
    void getDriverInfo() const;
    void displayAssignedRides() const;
    int totalCompletedRides() const;
    double totalEarnings() const;
};

#endif