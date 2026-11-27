#include<iostream>
using namespace std;

class Person 
{
 public:
 virtual void walk()
{
 cout<<"The Person is walking";
}
};

class student: public Person 
{
 public:
 void walk()
{
 cout<<"The Student is Walking";
}
};

int main()
{
 Person *ptr;
 student s;
 ptr=&s;
 ptr->walk();
 return 0;
}
