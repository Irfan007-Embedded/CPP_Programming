/*
#include<iostream>
using namespace std;

int main()
{
    int age;

    cout<<"enter the age, to check the vote eligibility"<<endl;
    cin>>age;

    try
    {
        if(age>= 18)  //16
        cout<<"access granted, you can eligible for vote"<<endl;
        else
        throw age;

    }
    catch(const int x)  // x = 16
    {
        cerr<<"Error: access denied - you can not vote"<<endl;
        cerr<<"Note: your age is:"<<x<<endl;
        cerr<<"Suggestion: age must be atleast 18"<<endl;

    }
    return 0;

}


//Generate the error code


#include<iostream>
using namespace std;

int main()
{
    int age;

    cout<<"enter the age, to check the vote eligibility"<<endl;
    cin>>age;

    try
    {
        if(age>= 18)  //16
        cout<<"access granted, you can eligible for vote"<<endl;
        else
        throw 505;

    }
    catch(const int x)  // x = 16
    {
        cerr<<"Error code:"<< x<< "\naccess denied - you can not vote"<<endl;
        cerr<<"Note: your age is:"<<x<<endl;
        cerr<<"Suggestion: age must be atleast 18"<<endl;

    }
    return 0;

}

*/

/*
#include<iostream>
using namespace std;

int main()
{
    int age;

    cout<<"enter the age, to check the vote eligibility"<<endl;
    cin>>age;

    try
    {
        if(age>= 18)  //16
        cout<<"access granted, you can eligible for vote"<<endl;
        else
        throw 505;

    }
    catch(...)  // x = 16
    {
        cerr<<"Error access denied - you can not vote"<<endl;
        
        cerr<<"Suggestion: age must be atleast 18"<<endl;

    }
    return 0;

}


Note - 
If you dont khnow the  throw type used in try block, 
then you can yuse the three dots(...) inside the catch block,
which will handle any rypes of exceptions.




Task - write a program in c++, accept the numerator and
 de numerator, perform the devision,
if deno is zero throw an error(exception) 

*/

#include<iostream>
using namespace std;

int main()
{
    int numerator, denominator;
    float result;

    cout << "Enter numerator: ";
    cin >> numerator;

    cout << "Enter denominator: ";
    cin >> denominator;

    try
    {
        if(denominator == 0)
        {
            throw 505;
        }

        result = (float)numerator / denominator;

        cout << "Division = " << result << endl;
    }

    catch(const int x)
    {
        cout << "Error code: " << x << endl;
        cout << "Error: Denominator cannot be zero" << endl;
    }

    return 0;
}