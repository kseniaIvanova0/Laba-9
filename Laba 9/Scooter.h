#pragma once

#include <string>

#include "Vehicle.h"

class Scooter : public Vehicle {
private:
  std::string batteryModel;

public:
  Scooter(std::string name, int tripCount, std::string batteryModel);

  std::string getBatteryModel();
  std::string describe() override;
};
