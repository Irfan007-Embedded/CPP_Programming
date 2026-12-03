/*

#include<iostream>
using namespace std;


class Demo { // class definition

    public:

    Demo()
    {

    cout<<"this is default constructor"<<endl;
    cout<<"this is non parameterizer constructor"<<endl;
}

};

int main()
{
    Demo obj;  //create on object

    return 0;
}

#include<iostream>
using  namespace std;



    class demo{ // class definition
  demo();  //constructor declaratiom
};

demo :: demo()
{
    cout<<"this is default constructor"<<endl;
    cout<<"outside method class"<<endl;

}
int main()
{
    demo obj;  // create an object

    return 0;

}


#include<iostream>
using namespace std;

class car  // class definition
{

    public:
    string brand;
    string model;
    int year;

    //construction definition
     car(string b, string m, int y)
     {
        brand = b;
        model = m; 
        year = y; 
     }

};

int main()
{
    car c1("BMW","X5",2023);  // create an object

    cout<<"car details"<<endl;
    cout<<"brand name is:"<<c1.brand<<endl;
    cout<<"model name"<<c1.model<<endl;
    cout << "Year is: " << c1.year << endl;

return 0;

}

*/

/*write a program, accept the 2 car details and
 print the details,
 using outsides constructor
 

 #include<iostream>
 using namespace std;

 class car
 {
    public:
    string brand;
    string model;
    int year;

    car(string b, string m, int y);

 };

 // constructor outside the class

 car ::car(string b, string m, int y)
 {
    brand = b;
    model = m;
    year = y;

 }


 int main()
 {
    car c1("BMW","X5",2023)
    car C2("TOYOTA","CAMRY",2024);

    cout<<"car 1 details"<<endl;
    cout<<"brand"<<c1.brand<<endl;
    cout<<"model"<<c1.model<<endl;
    cout<<"year"<<c1.year<<endl;

    cout<<endl;

    cout<<"car details"<<endl;
    cout<<"brand"<<c2.brand<<endl;
    cout<<"model"<<c2.model<<endl;
    cout<<"year"<<c2.model<<endl;

    return 0;
 }
 

 
 #include<iostream>
 using namespace std;

 class bulb  //class definition
 {
    private:
     bool state = false;


     public:

     void pressswitch()
     {

        //toggle the state

        state = !state;

        if(state)
        cout<<"the light is ON"<<endl;
        else
        cout<<"the light is OFF"<<endl;



     }


 };
 int main()
 {
    bulb light;   //create an object

    light.pressswitch();   // turn ON
    light.pressswitch();   // turn off

    return 0;
 }

 */

 //HW 

 /*Example: A Bank Account:- The user can deposit or
  withdraw money using simple methods, but they cannot
   directly modify or see the internal balance variable.
    private: balance=0 (using Constructor: Add new Amount=500) 
    public: Method1 Deposit, Method 2- Withdraw Method 3-
     Current bal show (No, Arg, return type) 
 Please teache ke style me program bana kar do aor samjhao bhi*/

 
#include <iostream>
using namespace std;

class Bank
{
private:
    int balance;

public:

    // Constructor
    Bank()
    {
        balance = 500;
    }

    // Method 1: Deposit
    void deposit(int amount)
    {
        balance = balance + amount;
        cout << "Amount deposited successfully" << endl;
    }

    // Method 2: Withdraw
    void withdraw(int amount)
    {
        if(amount <= balance)
        {
            balance = balance - amount;
            cout << "Amount withdrawn successfully" << endl;
        }
        else
        {
            cout << "Insufficient balance" << endl;
        }
    }

    // Method 3: Current Balance
    void current_bal()
    {
        cout << "Current balance is: " << balance << endl;
    }
};

int main()
{
    Bank obj;

    obj.current_bal();

    obj.deposit(1000);
    obj.current_bal();

    obj.withdraw(300);
    obj.current_bal();

    return 0;
}

