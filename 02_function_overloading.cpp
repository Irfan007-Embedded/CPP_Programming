/*
#include<iostream>
using namespace std;

void fun();
void fun(int x, int y);
void fun(int a);
void fun(double b);
void fun(char c);


int main()
{
    
    fun(0);
    fun(76);
    fun(3.14);
    fun('A');
    fun(5,10);

    return 0;
}




void fun()
{
   cout<<"this is function of overloading"<<endl;

}

void fun(int a)
{
  cout<<" the value of a is"<<a<<endl;
}

void fun(double b)
{
    cout<<"value of b is :"<<b<<endl;

}

void fun(char c)
{
    cout<<" value of c is"<<c<<endl;

}

void fun(int x, int y)
{
    cout<<"the value of x is"<<x<<endl;
    cout<<"value of y is"<<y<<endl;

}




#include<iostream>
using namespace std;

void fun();
void fun (int a);
void fun(double b);
void fun(char a);
void fun(int x, int y);

int main()
{
    fun();
    fun(100);
    fun('j');
    fun(12,15.2);
    
    return 0;
}


void fun()
{
    cout<<"this is overloading program"<<endl;
}

void fun(int a)
{
    cout<<"the value of a is"<<a<<endl;

}

void fun(double b)
{
    cout<<"the value of b is"<<b<<endl;
}

void fun(char c)
{
    cout<<"value of c: "<<c<<endl;
}
void fun(int x, int y)
{
    cout<<"value of x is"<<x<<endl;
    cout<<"value of y is"<<y<<endl;
}



#include<iostream>
using namespace std;



class student
{  //class definition

public:
int roll;
string name;
double per;

};
int main()
{
    student s1,s2; // create an object

    s1.name = "Irfan";
    s1.roll = 177;
    s1.per = 99.97;

    cout<<"student details"<<endl;
    cout<<"the student roll number is:"<<s1.roll<<endl;
    cout<<"the student name is:"<<s1.name<<endl;
    cout<<"the student percentage is:"<<s1.per<<endl;

    s2.name = "Mohammed";
    s2.roll = 313;
    s2.per = 99.99;

    cout<<"name is:"<<s2.name<<endl;
    cout<<"roll number is:"<<s2.roll<<endl;
    cout<<"percentage is:"<<s2.per<<endl;

    return 0;

}
*/

#include<iostream>
using namespace std;




    class student
{
    public:

    string name;
    int roll;
    double per;

    void fun();
    
};
void student :: fun()
    {
        cout<<"this is insight method/ fun belong to the class"<<endl;
    }

int main()
{
    student s1,s2;

    

    s1.name = "Abdullah";
    s1.roll = 177;
    s1.per = 98.94;

    cout<<"student details is as follows"<<endl;
    cout<<"name is :"<<s1.name<<endl;
    cout<<"roll number is :"<<s1.roll<<endl;
    cout<<"percentage is:"<<s1.per<<endl;

    s2.name = "Abdul Rahman";
    s2.roll = 179;
    s2.per = 97.77;

    cout<<"name is "<<s2.name<<endl;
    cout<<"roll number is:"<<s2.roll<<endl;
    cout<<"the percentage is:"<<s2.per<<endl;


    return 0;
}