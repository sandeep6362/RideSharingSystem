#ifndef RIDESHARINGSYSTEM_H
#define RIDESHARINGSYSTEM_H

#include <iostream>
#include <vector>
#include <memory>
#include "StandardRide.h"
#include "PremiumRide.h"
#include "Driver.h"
#include "Rider.h"
using namespace std;

class RideSharingSystem {
private:
    vector<shared_ptr<Ride>> allRides;
    vector<Driver> drivers;
    vector<Rider> riders;

public:
    void addDriver();
    void addRider();
    void createRide();
    void showAllRides() const;
    void showAllDrivers() const;
    void showAllRiders() const;
    void assignRideToDriver();
    void requestRideForRider();
    void showRiderHistory() const;
    void showDriverHistory() const;
    void showSystemSummary() const;
    void menu();
};

#endif