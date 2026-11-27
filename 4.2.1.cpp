#include<iostream>
using namespace std;

class Person 
{
 public:
 void walk()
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
student std;
std.walk();
Person per;
per.walk();
return 0;
}
