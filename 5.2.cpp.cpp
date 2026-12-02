#include <iostream>
using namespace std;


template <class T>
class Calculator 
{
    T a, b;

public:
    
    void accept() 
    {
        cout << "Enter two values: ";
        cin >> a >> b;
    }

    
    T add() const 
    {
        return a + b;
    }

    
    T larger() const 
    {
        return (a > b) ? a : b;
    }

    
    void display() const 
    {
        cout << "Values  : " << a << ", " << b << endl;
        cout << "Sum     : " << add() << endl;
        cout << "Larger  : " << larger() << endl;
    }
};

int main() 
{
    
    
    Calculator<int> c1;
    c1.accept();
    c1.display();

    
    Calculator<float> c2;
    c2.accept();
    c2.display();

    return 0;
}