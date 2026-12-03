
/*
#include<stdio.h>


using namespace std;

class operation
{

    public:

    int math(int a, int b)
    {
        return a+b;
    }
    double math(double x, double y)
    {
        return x/y;

    }

};

int main()
{
    int num1, num2;
}


#include<iostream>

using namespace std;
class operation
{
    private:
    int a;
    public:
    void get_data()
    {
        cout<<"enter the value od a:";
        cin>>a;

    }
    void put_data()
    {
        cout<<"value of a :"<<a<<endl;
    
    }

    // operation overloading definition

    operation operator + (operation y)
    {
        operation z;

        z.a = a + y.a ; // z.a = x.a + y.a
        // 30 = 10  +  20
        return z;
    }

};

int main()
{
    operation x,y,z;   //create an 3 object

    x.get_data();  //x.a = 10
    y.get_data();  //y.a = 20

    x.put_data();
    y.put_data();

    z = x + y;

   

    z.put_data();
     return 0;

}


/*Write a program perform the devision
 of tow object 
using operator overloading 


#include<iostream>
using namespace std;

class operation
{
private:
    int a;

public:

    void get_data()
    {
        cout << "enter the value of a: ";
        cin >> a;
    }

    void put_data()
    {
        cout << "value of a: " << a << endl;
    }

    // operator overloading definition
    operation operator / (operation y)
    {
        operation z;

        z.a = a / y.a;

        return z;
    }
};

int main()
{
    operation x, y, z;

    x.get_data();
    y.get_data();

    x.put_data();
    y.put_data();

    z = x / y;

    z.put_data();

    return 0;
}
*/

#include<iostream>
using namespace std;
class parent:

{
    


}