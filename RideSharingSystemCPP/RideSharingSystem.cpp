#include "RideSharingSystem.h"
#include <iomanip>

void RideSharingSystem::addDriver() {
    int id;
    string name;
    double rating;

    cout << "Enter Driver ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Driver Name: ";
    getline(cin, name);

    cout << "Enter Driver Rating: ";
    cin >> rating;

    drivers.push_back(Driver(id, name, rating));
    cout << "Driver added successfully." << endl;
}

void RideSharingSystem::addRider() {
    int id;
    string name;

    cout << "Enter Rider ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Rider Name: ";
    getline(cin, name);

    riders.push_back(Rider(id, name));
    cout << "Rider added successfully." << endl;
}

void RideSharingSystem::createRide() {
    int choice;
    int rideID;
    string pickup;
    string dropoff;
    double distance;

    cout << "Select Ride Type" << endl;
    cout << "1. Standard Ride" << endl;
    cout << "2. Premium Ride" << endl;
    cout << "Enter choice: ";
    cin >> choice;
    cin.ignore();

    cout << "Enter Ride ID: ";
    cin >> rideID;
    cin.ignore();

    cout << "Enter Pickup Location: ";
    getline(cin, pickup);

    cout << "Enter Dropoff Location: ";
    getline(cin, dropoff);

    cout << "Enter Distance in km: ";
    cin >> distance;

    shared_ptr<Ride> newRide;

    if (choice == 1) {
        newRide = make_shared<StandardRide>(rideID, pickup, dropoff, distance);
    }
    else if (choice == 2) {
        newRide = make_shared<PremiumRide>(rideID, pickup, dropoff, distance);
    }
    else {
        cout << "Invalid ride type." << endl;
        return;
    }

    allRides.push_back(newRide);
    cout << "Ride created successfully." << endl;
}

void RideSharingSystem::showAllRides() const {
    if (allRides.empty()) {
        cout << "No rides available in the system." << endl;
        return;
    }

    cout << endl;
    cout << "All Ride Records" << endl;

    for (size_t i = 0; i < allRides.size(); i++) {
        cout << endl;
        cout << "Ride " << i + 1 << endl;
        allRides[i]->rideDetails();
        cout << "------------------------" << endl;
    }
}

void RideSharingSystem::showAllDrivers() const {
    if (drivers.empty()) {
        cout << "No drivers available." << endl;
        return;
    }

    for (size_t i = 0; i < drivers.size(); i++) {
        cout << endl;
        cout << "Driver " << i + 1 << endl;
        drivers[i].getDriverInfo();
        cout << "------------------------" << endl;
    }
}

void RideSharingSystem::showAllRiders() const {
    if (riders.empty()) {
        cout << "No riders available." << endl;
        return;
    }

    for (size_t i = 0; i < riders.size(); i++) {
        cout << endl;
        cout << "Rider " << i + 1 << endl;
        cout << "Rider ID: " << riders[i].getRiderID() << endl;
        cout << "Rider Name: " << riders[i].getName() << endl;
        cout << "Requested Rides: " << riders[i].totalRequestedRides() << endl;
        cout << "Total Spent: " << fixed << setprecision(2) << riders[i].totalSpent() << endl;
        cout << "------------------------" << endl;
    }
}

void RideSharingSystem::assignRideToDriver() {
    if (drivers.empty()) {
        cout << "No drivers found. Add drivers first." << endl;
        return;
    }

    if (allRides.empty()) {
        cout << "No rides found. Create rides first." << endl;
        return;
    }

    int driverID;
    int rideID;
    bool driverFound = false;
    bool rideFound = false;

    cout << "Enter Driver ID: ";
    cin >> driverID;

    cout << "Enter Ride ID to assign: ";
    cin >> rideID;

    for (size_t i = 0; i < drivers.size(); i++) {
        if (drivers[i].getDriverID() == driverID) {
            driverFound = true;

            for (size_t j = 0; j < allRides.size(); j++) {
                if (allRides[j]->getRideID() == rideID) {
                    drivers[i].addRide(allRides[j]);
                    rideFound = true;
                    cout << "Ride assigned to driver successfully." << endl;
                    break;
                }
            }
            break;
        }
    }

    if (!driverFound) {
        cout << "Driver not found." << endl;
    }
    else if (!rideFound) {
        cout << "Ride not found." << endl;
    }
}

void RideSharingSystem::requestRideForRider() {
    if (riders.empty()) {
        cout << "No riders found. Add riders first." << endl;
        return;
    }

    if (allRides.empty()) {
        cout << "No rides found. Create rides first." << endl;
        return;
    }

    int riderID;
    int rideID;
    bool riderFound = false;
    bool rideFound = false;

    cout << "Enter Rider ID: ";
    cin >> riderID;

    cout << "Enter Ride ID to request: ";
    cin >> rideID;

    for (size_t i = 0; i < riders.size(); i++) {
        if (riders[i].getRiderID() == riderID) {
            riderFound = true;

            for (size_t j = 0; j < allRides.size(); j++) {
                if (allRides[j]->getRideID() == rideID) {
                    riders[i].requestRide(allRides[j]);
                    rideFound = true;
                    cout << "Ride added to rider history successfully." << endl;
                    break;
                }
            }
            break;
        }
    }

    if (!riderFound) {
        cout << "Rider not found." << endl;
    }
    else if (!rideFound) {
        cout << "Ride not found." << endl;
    }
}

void RideSharingSystem::showRiderHistory() const {
    if (riders.empty()) {
        cout << "No riders available." << endl;
        return;
    }

    int riderID;
    bool found = false;

    cout << "Enter Rider ID: ";
    cin >> riderID;

    for (size_t i = 0; i < riders.size(); i++) {
        if (riders[i].getRiderID() == riderID) {
            found = true;
            cout << endl;
            cout << "Rider Name: " << riders[i].getName() << endl;
            cout << "Ride History" << endl;
            riders[i].viewRides();
            cout << "Total Spent: " << fixed << setprecision(2) << riders[i].totalSpent() << endl;
            break;
        }
    }

    if (!found) {
        cout << "Rider not found." << endl;
    }
}

void RideSharingSystem::showDriverHistory() const {
    if (drivers.empty()) {
        cout << "No drivers available." << endl;
        return;
    }

    int driverID;
    bool found = false;

    cout << "Enter Driver ID: ";
    cin >> driverID;

    for (size_t i = 0; i < drivers.size(); i++) {
        if (drivers[i].getDriverID() == driverID) {
            found = true;
            cout << endl;
            drivers[i].getDriverInfo();
            cout << "Assigned Ride Details" << endl;
            drivers[i].displayAssignedRides();
            break;
        }
    }

    if (!found) {
        cout << "Driver not found." << endl;
    }
}

void RideSharingSystem::showSystemSummary() const {
    double totalRevenue = 0.0;

    for (size_t i = 0; i < allRides.size(); i++) {
        totalRevenue += allRides[i]->fare();
    }

    cout << endl;
    cout << "System Summary" << endl;
    cout << "Total Rides in System: " << allRides.size() << endl;
    cout << "Total Drivers: " << drivers.size() << endl;
    cout << "Total Riders: " << riders.size() << endl;
    cout << "Estimated Ride Revenue: " << fixed << setprecision(2) << totalRevenue << endl;
}

void RideSharingSystem::menu() {
    int choice;

    do {
        cout << endl;
        cout << "===== Ride Sharing System Menu =====" << endl;
        cout << "1. Add Driver" << endl;
        cout << "2. Add Rider" << endl;
        cout << "3. Create Ride" << endl;
        cout << "4. Show All Rides" << endl;
        cout << "5. Show All Drivers" << endl;
        cout << "6. Show All Riders" << endl;
        cout << "7. Assign Ride to Driver" << endl;
        cout << "8. Add Ride to Rider History" << endl;
        cout << "9. View Rider History" << endl;
        cout << "10. View Driver History" << endl;
        cout << "11. Show System Summary" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addDriver();
            break;
        case 2:
            addRider();
            break;
        case 3:
            createRide();
            break;
        case 4:
            showAllRides();
            break;
        case 5:
            showAllDrivers();
            break;
        case 6:
            showAllRiders();
            break;
        case 7:
            assignRideToDriver();
            break;
        case 8:
            requestRideForRider();
            break;
        case 9:
            showRiderHistory();
            break;
        case 10:
            showDriverHistory();
            break;
        case 11:
            showSystemSummary();
            break;
        case 0:
            cout << "Exiting program." << endl;
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 0);
}