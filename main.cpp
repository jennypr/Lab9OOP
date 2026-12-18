

#include "StreetVendor.h"

int main()
{
    // create two vendor objects
    StreetVendor HalalGuys("53rd St. Halal", "Chicken & Rice",
                           "Midtown, 53rd & 6th", 1500);

    StreetVendor FlowerShop("Union Sq Blooms", "Fresh Flowers",
                            "Union Square Park entrance", 750);

    // show info for both vendors
    HalalGuys.DisplayInfo();
    std::cout << std::endl;
    FlowerShop.DisplayInfo();
    std::cout << std::endl;

    // this one should work (Manhattan)
    HalalGuys.Relocate("Manhattan, Times Square Plaza");

    // this one should be denied (Queens)
    FlowerShop.Relocate("Queens");

    return 0;
}