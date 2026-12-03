// ==========================================
// 1. Basic Encapsulation: Employee Salary (Getter & Setter)
// ==========================================
/*
#include <iostream>
using namespace std;

class Employee {
private:
    double salary;

public:
    // Setter
    void set_salary(double s) {
        salary = s;
    }

    // Getter
    double get_salary() {
        return salary;
    }
};

int main() {
    Employee emp;
    emp.set_salary(4500.53);
    cout << "Employee salary is: " << emp.get_salary() << endl;
    return 0;
}
*/

// ==========================================
// 2. Task: Area of Rectangle using Private Members, Setter & Getter
// ==========================================
/*
#include <iostream>
using namespace std;

class Rectangle {
private:
    double len, bre;

public:
    // Setter
    void set_values(double l, double b) {
        len = l;
        bre = b;
    }

    // Getter
    double get_area() {
        return len * bre;
    }
};

int main() {
    Rectangle r;
    double l, b;

    cout << "Enter length: ";
    cin >> l;
    cout << "Enter breadth: ";
    cin >> b;

    r.set_values(l, b);
    cout << "Area of Rectangle = " << r.get_area() << endl;
    return 0;
}
*/

// ==========================================
// 3. Friend Function Accessing Private Data (Employee Salary)
// ==========================================
/*
#include <iostream>
using namespace std;

class Employee {
private:
    double salary;

public:
    Employee(double s) {
        salary = s;
    }

    friend void disp_sal(Employee emp);
};

void disp_sal(Employee emp) {
    cout << "My friend's salary is: " << emp.salary << endl;
}

int main() {
    Employee e1(5000.2);
    disp_sal(e1);
    return 0;
}
*/

// ==========================================
// 4. Friend Function: Multiply Two Private Numbers
// ==========================================
#include <iostream>
using namespace std;

class Number {
private:
    int num1, num2;

public:
    Number(int a, int b) {
        num1 = a;
        num2 = b;
    }

    friend void multiply(Number obj);
};

void multiply(Number obj) {
    cout << "Multiplication = " << (obj.num1 * obj.num2) << endl;
}

int main() {
    int n1, n2;

    cout << "Enter first number: ";
    cin >> n1;
    cout << "Enter second number: ";
    cin >> n2;

    Number n(n1, n2);
    multiply(n);

    return 0;
}
