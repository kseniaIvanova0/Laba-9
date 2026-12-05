#pragma once

#include <string>

class Vehicle {
private:
  std::string name;
  int tripCount;

public:
  Vehicle(std::string vehicleName, int vehicleTripCount);

  std::string getName();
  int getTripCount();
  void completeTrip();

  virtual std::string describe();
  virtual ~Vehicle() = default;
};