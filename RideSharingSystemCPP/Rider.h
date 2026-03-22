#ifndef RIDER_H
#define RIDER_H

#include <iostream>
#include <vector>
#include <memory>
#include <string>
#include "Ride.h"
using namespace std;

class Rider {
private:
    int riderID;
    string name;
    vector<shared_ptr<Ride>> requestedRides;

public:
    Rider();
    Rider(int riderID, string name);

    int getRiderID() const;
    string getName() const;

    void setRiderID(int riderID);
    void setName(string name);

    void requestRide(shared_ptr<Ride> ride);
    void viewRides() const;
    int totalRequestedRides() const;
    double totalSpent() const;
};

#endif