#include "PremiumRide.h"
#include <iomanip>

PremiumRide::PremiumRide() : Ride() {
}

PremiumRide::PremiumRide(int rideID, string pickupLocation, string dropoffLocation, double distance)
    : Ride(rideID, pickupLocation, dropoffLocation, distance) {
}

double PremiumRide::fare() const {
    double baseFare = 100.0;
    double perKmRate = 20.0;
    return baseFare + (distance * perKmRate);
}

string PremiumRide::getRideType() const {
    return "Premium Ride";
}

void PremiumRide::rideDetails() const {
    cout << "Ride Type: " << getRideType() << endl;
    Ride::rideDetails();
}