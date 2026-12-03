#include <iostream>
using namespace std;

class Employee
{
	private:
	float salary;
	int bonus;

	public:
	Employee()
	{
		salary = 40000;
		bonus = 10000;
	}

	Employee(float s,int b)

	{
	salary = s;
	bonus = b;
	}

void display()
	{
		float totalSalary = salary + bonus;
			cout << "Total Salary = " << totalSalary << endl;
			cout << "Salary = " << salary << endl;
			cout << "Bonus = " << bonus << endl;
        
	}
};

int main()
{
	Employee e1;
	Employee e2(60000 ,5000);
	cout<<"Employee 1:"<<endl;
	e1.display();
    cout<<"\n";
	cout<<"Employee 2:"<<endl;
	e2.display();
	return 0;
}