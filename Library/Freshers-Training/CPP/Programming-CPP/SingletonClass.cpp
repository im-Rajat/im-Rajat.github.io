#include <iostream>
#include <memory>
using namespace std;
class Singleton
{
    private:
    static shared_ptr<Singleton> singltPtr;
    int32_t x = 10;
    Singleton(){};
    public:
    void setX(int32_t val)
    {
        this->x = val;
    }
    void display()
    {
        cout<<this->x<<endl;
    }
    static shared_ptr<Singleton> getInstance()
    {
        if(singltPtr == nullptr)
        {
            singltPtr.reset(new Singleton());
        }
        return singltPtr;

    }

};
shared_ptr<Singleton> Singleton::singltPtr = nullptr;
int main()
{
    shared_ptr<Singleton> ptrSingleton1 = Singleton::getInstance();
    shared_ptr<Singleton> ptrSingleton2 = Singleton::getInstance();
    ptrSingleton1->display();
    ptrSingleton2->setX(50);
    ptrSingleton1->display();

}
