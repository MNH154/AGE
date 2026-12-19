
// mohamed haggag//
#include <iostream>
using namespace std;

int main()
{
    cout << "==================\n";
    cout << "==AGE CALCULATOR==\n"; 
    cout << "==================\n";
    int age;
    cin >> age;


    int age_in_months = age * 12;
    int age_in_days = age * 365;
    int age_in_hours = age_in_days * 24; 
    cout <<"age in months is: " << age_in_months << "months\n";
    cout <<"age in days is: " << age_in_days << "days\n";
    cout <<"age in hours is: " << age_in_hours << "hours\n";
    return 0; 
}
