#ifndef STANDARDRIDE_H
#define STANDARDRIDE_H

#include "Ride.h"

class StandardRide : public Ride {
public:
    StandardRide();
    StandardRide(int rideID, string pickupLocation, string dropoffLocation, double distance);

    double fare() const override;
    string getRideType() const override;
    void rideDetails() const override;
};

#endif