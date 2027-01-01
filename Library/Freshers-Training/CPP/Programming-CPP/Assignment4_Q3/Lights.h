#ifndef LIGHTS_H
#define LIGHTS_H

#include<iostream>
#include<string>
#include<ctime>
#include<time.h>
#include<windows.h>
#include <iomanip>
#include <stdlib.h>
#include <unistd.h>

using namespace std;

class Lights
{
    public: // Enumeration for class Lights
        enum State
        {
            off, red, green, amber
        };
    private:
        State state;
    public:
        Lights ( State s = off) : state(s) {}
        State getState() const { return state; }
        void setState( State s)
        {
            switch(s)
            {
                case off: cout << " OFF "; break;
                case red: cout << " RED "; break;
                case green: cout << " GREEN "; break;
                case amber: cout << " AMBER "; break;
                default: return;
            }
        state = s;
        }
};

#endif // LIGHTS_H
