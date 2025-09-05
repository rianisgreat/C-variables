#include <iostream>
using namespace std;
int main()
{
    string name;
    cout << "What is your name" << endl;
    cin >> name;
    int age;
    cout << "What is your age" << endl;
    cin >> age;
    float bankbalance;
    cout << "what is your bank balance" << endl;
    cin >> bankbalance;
    double height;
    cout << "What is your height in meters" << endl;
    cin >> height;
    char grade;
    cout << "What is your grade in letters" << endl;
    cin >> grade;
    bool age2;
    if (age < 16)
    bool age2 = true;
    if ( age2 = true){
        cout << "Your old enough to drive" << endl;    
    }
    cout << "Your name is " << name  << " and your age is " << age << " years old and have " << bankbalance <<
    " in you bank account. Your are  " << height << " in meter" <<
    " and have a " << grade << "in school" << endl;
}
    