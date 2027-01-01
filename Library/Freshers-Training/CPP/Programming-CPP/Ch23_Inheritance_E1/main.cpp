#include "Car.h"

int main()
{
    Car c(125, "M");
    c.display();

    PassCar pc("PC", false, 3421, "VW");
    pc.display();

    Truck t(10, 100, 1000, "RJ");
    t.display();

    return 0;
}
