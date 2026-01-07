#include <iostream>
#include <cmath>
#include <string>
#include <stdio.h>

using namespace std;

int main(){

    try {
        int age = 15;
        if (age >= 18) {
            cout << "Access granted - you are old enouth.";
        } else {
            throw (age);
        }
    }
    catch (int myNum) {
        cout << "Access denied - You must be at least 18 years old.\n";
        cout << "Age is: " << myNum;
    }
    try {
        string age = "";
        string error = "no age detected";
        if (age != "") {
            cout << "Age: " << age << " years \n";
        } else {
            throw (error);
        }
    }
    catch (string txt) {
    cout << "Error: " << txt;
    }
return 0;
}
