#include "Scooter.h"

using namespace std;

Scooter::Scooter(string name, int tripCount, string batteryModel)
    : Vehicle(name, tripCount), batteryModel(batteryModel) {
}

string Scooter::getBatteryModel() {
  return batteryModel;
}

string Scooter::describe() {
  return "Scooter " + Vehicle::describe()
      + ", battery model: " + batteryModel;
}