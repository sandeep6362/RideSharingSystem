#include "Ride.h"
#include <iomanip>

Ride::Ride() {
    rideID = 0;
    pickupLocation = "";
    dropoffLocation = "";
    distance = 0.0;
}

Ride::Ride(int rideID, string pickupLocation, string dropoffLocation, double distance) {
    this->rideID = rideID;
    this->pickupLocation = pickupLocation;
    this->dropoffLocation = dropoffLocation;
    this->distance = distance;
}

Ride::~Ride() {
}

int Ride::getRideID() const {
    return rideID;
}

string Ride::getPickupLocation() const {
    return pickupLocation;
}

string Ride::getDropoffLocation() const {
    return dropoffLocation;
}

double Ride::getDistance() const {
    return distance;
}

void Ride::setRideID(int rideID) {
    this->rideID = rideID;
}

void Ride::setPickupLocation(string pickupLocation) {
    this->pickupLocation = pickupLocation;
}

void Ride::setDropoffLocation(string dropoffLocation) {
    this->dropoffLocation = dropoffLocation;
}

void Ride::setDistance(double distance) {
    this->distance = distance;
}

void Ride::rideDetails() const {
    cout << "Ride ID: " << rideID << endl;
    cout << "Pickup Location: " << pickupLocation << endl;
    cout << "Dropoff Location: " << dropoffLocation << endl;
    cout << "Distance: " << fixed << setprecision(2) << distance << " km" << endl;
    cout << "Fare: " << fixed << setprecision(2) << fare() << endl;
}