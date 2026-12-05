#include "Vehicle.h"

using namespace std;

Vehicle::Vehicle(string vehicleName, int vehicleTripCount)
    : name(vehicleName), tripCount(vehicleTripCount) {
}

string Vehicle::getName() {
  return name;
}

int Vehicle::getTripCount() {
  return tripCount;
}

void Vehicle::completeTrip() {
  ++tripCount;
}

string Vehicle::describe() {
  return name + ", trips: " + to_string(tripCount);
}