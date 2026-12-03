
#include <iostream>
using namespace std;


class Shape 
{
    public:
        virtual void area() = 0;

        virtual ~Shape() {}
};


class Circle : public Shape 
{
    private:
        float radius;

    public:
        Circle(float radius) 
        {
            this->radius = radius;
        }

        void area() override 
        {
            cout << "Area of Circle = "
                << 3.14 * radius * radius << endl;
        }

        void display() 
        {
            cout << "Radius = " << this->radius << endl;
        }
};


class Rectangle : public Shape 
{
private:
    float length, breadth;

public:
    Rectangle(float length, float breadth) 
    {
        this->length = length;
        this->breadth = breadth;
    }

    void area() override 
    {
        cout << "Area of Rectangle = "
             << length * breadth << endl;
    }
};

int main() 
{
    
    Circle c(5);
    Circle *ptr;

    ptr = &c;

    ptr->display();
    ptr->area();
    
    c.display();

    Circle c1(4);
    Rectangle r1(5, 3);

    Shape *s;

    s = &c1;
    s->area();

    s = &r1;
    s->area();

    return 0;
}
