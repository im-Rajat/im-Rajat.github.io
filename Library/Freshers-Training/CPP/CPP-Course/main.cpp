#include <iostream>
#include <string>

using namespace std;

class Person{
private:
  int age;
  string name;
public:
  Person(int age, string name){
    this->age=age;
    this->name=name; 
  };
  void print_data(){
    cout<<"Age is "<<this->age<<endl;
    cout<<"Name is"<<this->name<<endl;
  }	
};
class Man : public Person {
public:
	Man(int age ,string name) : Person(age, name){
        // this->age=age;
        // this->name=name;
  }
};

int main(){
  Person p1(30,"Deva");
  Man m1(20,"dec");
  m1.print_data();
  p1.print_data();
}