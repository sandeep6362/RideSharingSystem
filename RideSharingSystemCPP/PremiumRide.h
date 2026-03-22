#ifndef PREMIUMRIDE_H
#define PREMIUMRIDE_H

#include "Ride.h"

class PremiumRide : public Ride {
public:
    PremiumRide();
    PremiumRide(int rideID, string pickupLocation, string dropoffLocation, double distance);

    double fare() const override;
    string getRideType() const override;
    void rideDetails() const override;
};

#endif