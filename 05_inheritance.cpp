
/*

#include<iostream>
using namespace std;

class parent // base class definition
{
    public:
    int num = 1000;
    void p_func()
    {
        cout<<"this is a parent (base) class"<<endl;
    }

};

class child: public parent  // derived class
{
    public:
    int money = 10;

    void c_fun()
    {
        cout<<"this is a child derived class"<<endl;
    }


};


int main()
{
    child c;

    cout << "Parent num = " << c.num << endl;
    cout << "Child money = " << c.money << endl;

    c.p_func();
    c.c_fun();

    return 0;
}

*/
/*Task1: WAP Find the Area of Square: Base Class: Private: 
side Derived class: Perform the 
Operation & return the val Print the Result in Main().*/

#include <iostream>
using namespace std;

class Square
{
private:
    int side;

public:
    Square(int s)
    {
        side = s;
    }

    int getSide()
    {
        return side;
    }
};

class Area : public Square
{
public:
    Area(int s) : Square(s)
    {
    }

    int calculateArea()
    {
        return getSide() * getSide();
    }
};

int main()
{
    int side;

    cout << "Enter side of square: ";
    cin >> side;

    Area a(side);

    cout << "Area of square = " << a.calculateArea() << endl;

    return 0;
}