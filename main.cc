#include <iostream>
#include "MyTime.h"
#include <iomanip>

using namespace std;

int main(){
    //initialization
    int n;
    MyTime t1, t2;
    //displaying and getting input
    cout << "Enter a time (format: hh:mm): ";
    cin >> t1;
    cout << "Enter another time (format: hh:mm): ";
    cin >> t2;
    cout << "Enter an integer: ";
    cin >> n;
    //showing results 
    cout << t1 << " + " << t2 << " = " << t1 + t2 << endl;
    cout << t1 << " - " << t2 << " = " << t1 - t2 << endl;
    cout << t1 << " * " << n << " = " << t1 * n << endl;
    cout << t1 << " / " << n << " = " << t1 / n << endl;
    if (t1 == t2){
        cout <<  t1 << " and " << t2 << "are equal" << endl;
    }
    else{
        cout << t1 << " and " << t2 << " are not equal" << endl;
    }
    if (t1 < t2){
        cout << t1 << "  is less than " << t2 << endl;
    }
    else{
        cout << t1 << " is not less than " << t2 << endl;
    }
    if (t1 <= t2){
        cout << t1 << " is less than or equal to " << t2 << endl;
    }
    else{
        cout << t1 << " is not less than or equal to " << t2 << endl;
    }  

    return 0;
}