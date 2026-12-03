
/*
#include<stdio.h>
using namespace std;

class grandparent
{
    public:
    int G_amt = 100;
    
    void_GP()
    {
        cout<<"This is grand-parent class"<<endl;
    
    }
};

class parent : public grandparent
{
    public :
    int P_amount = 100;

    void P()
    {
        cout<<"this is parent class"<<endl;
    }
};


class child : public parent
{
    public:
     int C_amount = 10;

     void C()
     {
        cout<<"this is chiled derived class"<<endl;

     }

};

int main()
{
    child obj;   // create an object

    obj.GP();
    cout<<"the grandparent amount is:"<<obj.G_amt<<endl;

    obj.P():
    cout<<"parent amount is:"<<obj.P_amt<<endl;

    obj.C():
    cout<<"the child amount is:"<<obj.Camt<<endl;

    return 0;


}

/*

Car Features -->Private: Seats, Airbags,etd
 Set the value using setter
  Methods/Fun*/
/*

#include<iostream>
using namespace std;

class Car
{
private:
    int Seats;
    int Airbags;

public:

    // Setter for Seats
    void setSeats(int s)
    {
        Seats = s;
    }

    // Setter for Airbags
    void setAirbags(int a)
    {
        Airbags = a;
    }

    // Display all information
    void display()
    {
        cout << "Number of Seats: " << Seats << endl;
        cout << "Number of Airbags: " << Airbags << endl;
    }
};

int main()
{
    Car c;

    c.setSeats(5);
    c.setAirbags(6);

    c.display();

    return 0;
}





#include<iostream>
using namespace std;

class vehicle
{
protected:
    int cost;
    float milage;

public:
    void set_value(int c, float m)
    {
        cost = c;
        milage = m;
    }
};

class Car_details : public vehicle
{
protected:
    string brand_name;
    string model;
    int year;

public:
    void set_details(string b_name, string mod, int y)
    {
        brand_name=b_name;
        model=mod;
        year = y;
    }
};

class Features : public Car_details
{
private:
    int seats;
    int airbags;

public:
    void set_feat(int s, int a)
    {
        seats = s;
        airbags = a;
    }

    void show_details()
    {
        cout << "Vehicle brand is: " << brand_name << endl;
        cout << "Vehicle model: " << model << endl;
        cout << "Vehicle cost is: " << cost << endl;
        cout << "Vehicle mileage is: " << milage << endl;
        cout << "Year: " << year << endl;
        cout << "Vehicle seats available: " << seats << endl;
        cout << "Vehicle airbags available: " << airbags << endl;
    }
};

int main()
{
    Features obj;

    obj.set_value(20000, 18.5);
    obj.set_details("Tata", "Punch", 2020);
    obj.set_feat(7, 2);
    obj.show_details();

    return 0;
}

#include<iostream>
using namespace std;

class cat // base 1 class
{
public:
    void breed()
    {
        cout << "Cat breed is Persian" << endl;
    }
};

class dog // base 2 class
{
public:
    void type()
    {
        cout << "Dog is German Shepherd" << endl;
    }
};

class animal : public cat, public dog // derived class
{
public:
    void pet()
    {
        cout << "This is pet animal category" << endl;
    }
};

int main()
{
    animal obj; // create an object

    obj.breed();
    obj.type();
    obj.pet();

    return 0;
}
*/
/*Accept the Numbers. Base 1: Add private: 2 num public:
 Perform addition & return value Base 2: Sub private: 2 num public:
  Perform subtraction & return value Base 3: Mul private: 2 num 
  public: Perform Multiplication & return value Base 4: Div private:
   2 num public:
 Perform Division & return value Derived: Print the all Results.*/




#include<iostream>
using namespace std;

class Add
{
private:
    int num1;
    int num2;

public:
    void setAdd(int a, int b)
    {
        num1 = a;
        num2 = b;
    }

    int addition()
    {
        return num1 + num2;
    }
};

class Sub
{
private:
    int num1;
    int num2;

public:
    void setSub(int a, int b)
    {
        num1 = a;
        num2 = b;
    }

    int subtraction()
    {
        return num1 - num2;
    }
};

class Mul
{
private:
    int num1;
    int num2;

public:
    void setMul(int a, int b)
    {
        num1 = a;
        num2 = b;
    }

    int multiplication()
    {
        return num1 * num2;
    }
};

class Div
{
private:
    int num1;
    int num2;

public:
    void setDiv(int a, int b)
    {
        num1 = a;
        num2 = b;
    }

    int division()
    {
        return num1 / num2;
    }
};

class Result : public Add, public Sub, public Mul, public Div
{
public:
    void printResult()
    {
        cout << "Addition = " << addition() << endl;
        cout << "Subtraction = " << subtraction() << endl;
        cout << "Multiplication = " << multiplication() << endl;
        cout << "Division = " << division() << endl;
    }
};

int main()
{
    int num1, num2;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    Result obj;

    obj.setAdd(num1, num2);
    obj.setSub(num1, num2);
    obj.setMul(num1, num2);
    obj.setDiv(num1, num2);

    obj.printResult();

    return 0;
}