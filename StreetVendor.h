

#ifndef STREETVENDOR_H
#define STREETVENDOR_H

#include <iostream>
#include <string>

class StreetVendor {
private:
    // private data, can only be changed through the class methods
    std::string Name;
    std::string Goods;
    std::string Location;
    int DailyGoal;

public:
    // constructor sets the starting values
    StreetVendor(std::string name,
                 std::string goods,
                 std::string location,
                 int goal);

    // prints the vendor info
    void DisplayInfo();

    // moves the vendor only if the new location is in Manhattan
    void Relocate(std::string new_location);
};

#endif