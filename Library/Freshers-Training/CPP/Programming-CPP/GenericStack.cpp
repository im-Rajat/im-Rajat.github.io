#include <iostream>
#include <string>
using namespace std;


template <typename T>

class Stack
{
    private:
        T *StackPtr;
        int Max;
        int top;
    public:
        Stack(int n)
        {
            StackPtr = new T[n];
            Max = n;
            top = -1;
        }
        ~Stack()
        {
            delete[] StackPtr;
        }
        bool push(T &x)
        {
            if(top<Max-1)
            {
                StackPtr[++top] = x;
                cout<<"Push Successful: "<<x<<endl;
                return true;
            }
            else
            {
                cout<<"Overflow"<<endl;
                return false;
            }
        }
        bool pop(T &x)
        {
            if(top>-1)
            {
                x = StackPtr[top--];
                cout<<"Pop Successful: "<<x<<endl;
                return true;
            }
            else
            {
                cout<<"Underflow"<<endl;
                return false;
            }
        }
        bool peek()
        {
            if(top>-1)
            {
                cout<<"Peek Successful: "<<StackPtr[top]<<endl;
                return true;
            }
            else
            {
                cout<<"Stack is Empty"<<endl;
                return false;
            }
        }
        void Print()
        {
            cout<<"Stack Elements: ";
            for(int i=0;i<=top;i++)
            {
                cout<<StackPtr[i]<<" ";
            }
            cout<<endl;
        }
};

class DataType
{
    public:
        int x;
        int y;
        //friend ostream& operator<<(ostream& os, DataType& t);
};

ostream& operator<<(ostream& os, DataType& t)
{
    os<<"["<<t.x<<" ";
    os<<t.y<<"]";
    return os;
}

int main()
{
    Stack <int> intStack(3);
    Stack <double> doubleStack(5);
    Stack <DataType> DataTypeStack(2);

    cout<<"Custom Data Type:-"<<endl;
    DataType d1;
    d1.x = 101;
    d1.y = 102;
    DataTypeStack.push(d1);
    d1.x = 201;
    d1.y = 202;
    DataTypeStack.push(d1);
    DataTypeStack.Print();
    DataTypeStack.peek();

    cout<<"Int Data Type:-"<<endl;
    int v1 = 10;
    intStack.push(v1);
    v1 = 20;
    intStack.push(v1);
    v1 = 30;
    intStack.push(v1);
    v1 = 40;
    intStack.push(v1);
    intStack.Print();
    int p1;
    intStack.pop(p1);
    intStack.Print();
    intStack.peek();

}
