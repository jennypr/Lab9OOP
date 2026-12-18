

#include "StreetVendor.h"

// constructor: runs automatically when an object is created
StreetVendor::StreetVendor(std::string name,
                           std::string goods,
                           std::string location,
                           int goal)
{
    Name = name;
    Goods = goods;
    Location = location;
    DailyGoal = goal;
}

// show what the vendor sells, where they are, and the daily goal
void StreetVendor::DisplayInfo()
{
    std::cout << Name << " sells " << Goods
              << " and is located at: " << Location << std::endl;
    std::cout << "Current daily goal is: $" << DailyGoal << std::endl;
}

// only allow the move if the new location has "Manhattan" in it
void StreetVendor::Relocate(std::string new_location)
{
    if (new_location.find("Manhattan") != std::string::npos)
    {
        Location = new_location;
        std::cout << Name << " has successfully moved to: "
                  << Location << std::endl;
    }
    else
    {
        std::cout << "Vendor relocation denied: Must stay in Manhattan!"
                  << std::endl;
    }
}