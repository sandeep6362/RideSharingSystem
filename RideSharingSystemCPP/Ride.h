#ifndef RIDE_H
#define RIDE_H

#include <iostream>
#include <string>
using namespace std;

class Ride {
protected:
    int rideID;
    string pickupLocation;
    string dropoffLocation;
    double distance;

public:
    Ride();
    Ride(int rideID, string pickupLocation, string dropoffLocation, double distance);
    virtual ~Ride();

    int getRideID() const;
    string getPickupLocation() const;
    string getDropoffLocation() const;
    double getDistance() const;

    void setRideID(int rideID);
    void setPickupLocation(string pickupLocation);
    void setDropoffLocation(string dropoffLocation);
    void setDistance(double distance);

    virtual double fare() const = 0;
    virtual string getRideType() const = 0;
    virtual void rideDetails() const;
};

#endif