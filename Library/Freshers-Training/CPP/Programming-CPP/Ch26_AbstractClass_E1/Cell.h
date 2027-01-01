#ifndef CELL_H
#define CELL_H

#include <iostream>
#include <string>
using namespace std;

class Cell
{
    private:
        Cell* next;

    protected:
        Cell(Cell* suc = NULL )
        {
            next = suc;
        }

    public:
        virtual ~Cell()
        {

        }
        // Access methods to be declared here.
        virtual void display() const = 0;
        Cell* getNext()
        {
            return next;
        }
        void setNext(Cell* n)
        {
            next = n;
        }
};

class BaseEl : public Cell
{
    private:
        string name;
    public:
        BaseEl( Cell* suc = nullptr, const string& s = "") : Cell(suc), name(s){};
        // Access methods would be declared here.
        void display() const
        {

        }
};

class DerivedEl : public BaseEl
{
    private:
        string rem;
    public:
        DerivedEl(Cell* suc = NULL, const string& s="", const string& b="") : BaseEl(suc, s), rem(b) { }
        // Access methods would be declared here.
        void display() const
        {

        }
};

#endif // CELL_H
