#include "StandardRide.h"
#include <iomanip>

StandardRide::StandardRide() : Ride() {
}

StandardRide::StandardRide(int rideID, string pickupLocation, string dropoffLocation, double distance)
    : Ride(rideID, pickupLocation, dropoffLocation, distance) {
}

double StandardRide::fare() const {
    double baseFare = 50.0;
    double perKmRate = 12.0;
    return baseFare + (distance * perKmRate);
}

string StandardRide::getRideType() const {
    return "Standard Ride";
}

void StandardRide::rideDetails() const {
    cout << "Ride Type: " << getRideType() << endl;
    Ride::rideDetails();
}