#include <iostream>
#include <string>
using namespace std;

// =======================
// Base Class: Employee
// =======================
class Employee {
public:
    Employee();
    void FirstName(string fn);
    string FirstName();
    void LastName(string ln);
    string LastName();
    void Salary(float);
    float Salary();
    virtual float Bonus();   // virtual so Manager can override
    ~Employee();

protected:
    string m_fn, m_ln;
    float m_salary;
    float m_bonus;
};

Employee::Employee() {
    m_salary = 0.00f;
}

Employee::~Employee() {
    cout << "Goodbye" << endl;
    system("pause");
}

void Employee::FirstName(string fn) {
    m_fn = fn;
}

string Employee::FirstName() {
    return m_fn;
}

void Employee::LastName(string ln) {
    m_ln = ln;
}

string Employee::LastName() {
    return m_ln;
}

void Employee::Salary(float s) {
    m_salary = s;
}

float Employee::Salary() {
    return m_salary;
}

float Employee::Bonus() {
    if (m_salary > 100000.00f)
        m_bonus = m_salary * 0.20f;
    else
        m_bonus = m_salary * 0.10f;

    return m_bonus;
}

// =======================
// Derived Class: Manager
// =======================
class Manager : public Employee {
public:
    float Long_Term_Bonus();     // 50% of salary
    float Bonus() override;      // override base bonus
};

// Long-term bonus = 50% of salary
float Manager::Long_Term_Bonus() {
    return m_salary * 0.50f;
}

// Override bonus to also be 50%
float Manager::Bonus() {
    m_bonus = m_salary * 0.50f;
    return m_bonus;
}

// =======================
// Test Program
// =======================
int main() {
    Manager m;

    // Load object with data
    m.FirstName("John");
    m.LastName("Bielobradek");
    m.Salary(120000.00f);

    // Display all methods
    cout << "Manager Information" << endl;
    cout << "-------------------" << endl;
    cout << "First Name: " << m.FirstName() << endl;
    cout << "Last Name: " << m.LastName() << endl;
    cout << "Salary: $" << m.Salary() << endl;
    cout << "Bonus (Overridden): $" << m.Bonus() << endl;
    cout << "Long-Term Bonus: $" << m.Long_Term_Bonus() << endl;

    return 0;
}