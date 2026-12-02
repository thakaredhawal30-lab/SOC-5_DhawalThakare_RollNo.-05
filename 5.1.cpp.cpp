#include <iostream>
using namespace std;

template <class T>
class Number 
{
    T value;

public:
    
    Number(T v = 0) 
    {
        value = v;
    }

    
    Number(const Number &n) 
    {
        value = n.value;
    }

    T get() 
    {
        return value;
    }

    void set(T v) 
    {
        value = v;
    }
};


template <class T>
T maximum(Number<T> &a, Number<T> &b) 
{
    if (a.get() > b.get())
        return a.get();
    else
        return b.get();
}


template <class T>
T minimum(Number<T> &a, Number<T> &b) 
{
    if (a.get() < b.get())
        return a.get();
    else
        return b.get();
}


template <class T>
void swapValues(Number<T>& a, Number<T>& b)
{
    Number<T> temp = a; 
    a = b;
    b = temp;
}


int main() 
{
    
    int x, y;
    
    cout << "Enter two integers: ";
    cin >> x; 
    cin >> y;
    Number<int> n1(x), n2(y);
    cout << "Maximum : " << maximum(n1, n2) << endl;
    cout << "Minimum : " << minimum(n1, n2) << endl;

    swapValues(n1, n2);

    cout << "After swap: " << n1.get() << " , " << n2.get() << endl;


    float p, q;
    
    cout << "Enter two floating point values: ";
    cin >> p; 
    cin >> q;
    Number<float> f1(p), f2(q);
    cout << "Maximum : " << maximum(f1, f2) << endl;
    cout << "Minimum : " << minimum(f1, f2) << endl;
    swapValues(f1, f2);
    cout << "After swap: " << f1.get() << " , " << f2.get() << endl;

    return 0;
}