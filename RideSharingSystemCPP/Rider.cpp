#include "Rider.h"
#include <iomanip>

Rider::Rider() {
    riderID = 0;
    name = "";
}

Rider::Rider(int riderID, string name) {
    this->riderID = riderID;
    this->name = name;
}

int Rider::getRiderID() const {
    return riderID;
}

string Rider::getName() const {
    return name;
}

void Rider::setRiderID(int riderID) {
    this->riderID = riderID;
}

void Rider::setName(string name) {
    this->name = name;
}

void Rider::requestRide(shared_ptr<Ride> ride) {
    requestedRides.push_back(ride);
}

void Rider::viewRides() const {
    if (requestedRides.empty()) {
        cout << "No ride history available for this rider." << endl;
        return;
    }

    for (size_t i = 0; i < requestedRides.size(); i++) {
        cout << endl;
        cout << "Ride " << i + 1 << endl;
        requestedRides[i]->rideDetails();
        cout << "------------------------" << endl;
    }
}

int Rider::totalRequestedRides() const {
    return requestedRides.size();
}

double Rider::totalSpent() const {
    double total = 0.0;
    for (size_t i = 0; i < requestedRides.size(); i++) {
        total += requestedRides[i]->fare();
    }
    return total;
}