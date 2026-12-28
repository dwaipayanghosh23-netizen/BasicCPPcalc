#include <iostream>
using namespace std;

void add()
{
    float a, b, sum;
    cout << "Enter two Numbers with a space: ";
    cin >> a >> b;

    sum = a + b;
    cout << "Result: " << sum << endl;
}
void sub()
{
    float a, b, sub;
    cout << "Enter two Numbers with a space: ";
    cin >> a >> b;

    sub = a - b;
    cout << "Result: " << sub << endl;
}
void prod()
{
    float a, b, prod;
    cout << "Enter two Numbers with a space: ";
    cin >> a >> b;

    prod = a * b;
    cout << "Result: " << prod << endl;
}
void div()
{
    float a, b, div;
    cout << "Enter two Numbers: ";
    cin >> a >> b;

    div = a / b;
    cout << "Result: " << div << endl;
}

int main()
{
    string UInp;
    cout << "Welcome to Basic C++ Calculator" << endl;
    cout << "Enter 'Add' or 'Sub' or 'Div' or 'Prod': ";
    cin >> UInp;

    if(UInp == "Add")
    {
        add();
        cin >> UInp;
    }
    else if(UInp == "Sub")
    {
        sub();
        cin >> UInp;
    }
    else if(UInp == "Div")
    {
        div();
        cin >> UInp;
    }
    else if(UInp == "Prod")
    {
        prod();
        cin >> UInp;
    }
    else
        cout << "Invalid Input :( ";
    return 0;
}