/**************************
 * Author: Ivanova Ksenia *
 * Variant: 6             *
 * Name: Laba 9           *
 **************************/
#include <iostream>
#include <string>
#include <limits>

#include "Scooter.h"

using namespace std;

void printCard(Vehicle& vehicle) {
  cout << vehicle.describe() << '\n';
}

int main() {
  string firstName;
  int firstTripCount;
  string firstBatteryModel;

  cout << "Enter name of the first scooter: ";
  getline(cin, firstName);
  cout << "Enter trip count of the first scooter (0-1000): ";
  cin >> firstTripCount;
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
  cout << "Enter battery model of the first scooter: ";
  getline(cin, firstBatteryModel);

  Scooter firstScooter(firstName, firstTripCount, firstBatteryModel);

  string secondName;
  int secondTripCount;
  string secondBatteryModel;

  cout << "Enter name of the second scooter: ";
  getline(cin, secondName);
  cout << "Enter trip count of the second scooter (0-1000): ";
  cin >> secondTripCount;
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
  cout << "Enter battery model of the second scooter: ";
  getline(cin, secondBatteryModel);

  Scooter secondScooter(secondName, secondTripCount, secondBatteryModel);

  firstScooter.completeTrip();

  cout << "Battery models: "
       << firstScooter.getBatteryModel() << ", "
       << secondScooter.getBatteryModel() << '\n';

  printCard(firstScooter);
  printCard(secondScooter);

  return 0;
}