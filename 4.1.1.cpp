#include<iostream>
using namespace std;

class Calculator 
{
	private:
		int num;
	public :
		float add(float x , float y)
		{
			return x+y;
		}
		float add(float x , float y , float z)
		{
			return x+y+z;
		}
};

int main()
{
	Calculator cal;
	cout<<"The addition is :"<<cal.add(5,10)<<endl;
	cout<<"The addition 2 is :"<<cal.add(8,7,6)<<endl;
	return 0;
}
