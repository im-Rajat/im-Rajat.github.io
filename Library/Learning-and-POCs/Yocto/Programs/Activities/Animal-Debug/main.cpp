#include <iostream>
#include <string>
using namespace std;

#include "Animal.h"
#include "Dog.hpp"

int main()
{
    // Animal a1("Monkey");
    // cout<<a1.getSpecies()<<endl;
    Dog d1("Tuffy", 5);
    cout<<d1.getDogName()<<endl;
    cout<<d1.getDogAge()<<endl;

    
    // For Debugging
    
    #ifdef DEBUG_1
        cout<<"\nDog is barking, Debug 1\n";
    #endif

    #ifdef DEBUG_2
        cout<<"\nDog is barking, Debug 2\n";
    #endif

    #ifdef DEBUG_3
        cout<<"\nDog is barking, Debug 3\n";
    #endif


    return 0;
}