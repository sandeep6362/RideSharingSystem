#include "Driver.h"
#include <iomanip>

Driver::Driver() {
    driverID = 0;
    name = "";
    rating = 0.0;
}

Driver::Driver(int driverID, string name, double rating) {
    this->driverID = driverID;
    this->name = name;
    this->rating = rating;
}

int Driver::getDriverID() const {
    return driverID;
}

string Driver::getName() const {
    return name;
}

double Driver::getRating() const {
    return rating;
}

void Driver::setDriverID(int driverID) {
    this->driverID = driverID;
}

void Driver::setName(string name) {
    this->name = name;
}

void Driver::setRating(double rating) {
    this->rating = rating;
}

void Driver::addRide(shared_ptr<Ride> ride) {
    assignedRides.push_back(ride);
}

void Driver::getDriverInfo() const {
    cout << "Driver ID: " << driverID << endl;
    cout << "Driver Name: " << name << endl;
    cout << "Driver Rating: " << fixed << setprecision(1) << rating << endl;
    cout << "Completed Rides: " << assignedRides.size() << endl;
    cout << "Total Earnings: " << fixed << setprecision(2) << totalEarnings() << endl;
}

void Driver::displayAssignedRides() const {
    if (assignedRides.empty()) {
        cout << "No rides assigned to this driver." << endl;
        return;
    }

    for (size_t i = 0; i < assignedRides.size(); i++) {
        cout << endl;
        cout << "Ride " << i + 1 << endl;
        assignedRides[i]->rideDetails();
        cout << "------------------------" << endl;
    }
}

int Driver::totalCompletedRides() const {
    return assignedRides.size();
}

double Driver::totalEarnings() const {
    double total = 0.0;
    for (size_t i = 0; i < assignedRides.size(); i++) {
        total += assignedRides[i]->fare();
    }
    return total;
}