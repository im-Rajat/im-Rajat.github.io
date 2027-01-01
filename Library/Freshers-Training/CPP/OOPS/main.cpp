#include <iostream>
#include <string.h>
using namespace std;

class Person {

  private :
  	string name;
  	int age;

  public :
      Person(string name, int age) {
          this->name = name;
          this->age = age;
        cout<<"Person Constructor Called\n";
      }
  	void setName (string name) {
		this->name = name;
    }

  void setAge(int age) {
    this->age = age;
  }

  string getName () {
    return name;
  }

  int getAge () {
    return age;
  }
  	void printFunc() {
      cout<<"Name : "<<getName()<<endl;
      cout<<"Age : "<<getAge()<<endl;
    }
};

//Inheritence
//Polymorphism


//Person
//Man
//Women
//Girl ..
//Boy

class Man : public Person {
    public :
        Man(string name, int age) : Person(name, age) {

        cout<<"Man Constructor Called\n";
      }
        void printFunc() {
          cout<<"Man Name : "<<getName()<<endl;
      cout<<"Man Age : "<<getAge()<<endl;
        }
};

class Woman : public Person {
    public :
        Woman(string name, int age)  : Person(name, age) {
        cout<<"Woman Constructor Called\n";
      }
        void printFunc() {
          cout<<"Woman Name : "<<getName()<<endl;
      cout<<"Woman Age : "<<getAge()<<endl;
        }
};

//class Baby : public Man, public Woman {
//    public :
//        Baby(string name, int age)  : Man(name, age){
//        cout<<"Woman Constructor Called\n";
//      }
//        void printFunc() {
//          cout<<"Woman Name : "<<getName()<<endl;
//      cout<<"Woman Age : "<<getAge()<<endl;
//        }
//};

struct ss {
    char a;
    char c;
    char d;
    char e;
    int b;

};

int main() {
//  Person p;
//  p.setName("Rahul");
//  p.setAge(25);

  //p.printFunc();

//  Person *p2 = new Person();
//  p2->setName("Virat");
//  p2->setAge(30);

  //p2->printFunc();

//  delete p2;

  Man m1("Man1", 35);
  m1.printFunc();
  cout<<endl;

  Woman w1("Woman 1", 30);
  w1.printFunc();
//  w1.Person::printFunc();
cout<<endl;
    Person *p = new Man("Man2", 20);
    p->printFunc();
    cout<<endl;
    string a = "Testing123";
    a[10] = 'a';
    int len = a.length();

    cout<<a<<endl;
    cout<<len<<endl;

    int xx;
    cout<<sizeof(xx)<<endl;

    ss s1;
    cout<<sizeof(s1)<<endl;

  return 0;
}
