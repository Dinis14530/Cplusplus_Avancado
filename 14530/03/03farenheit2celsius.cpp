    #include <iostream>
    #include <cmath>
    #include <string>
    #include <stdio.h>

    using namespace std;

    int main (){

        double grausFarenheit, grausCelsius;

        cout << "Qual a temperatura em graus Farenheit? " << endl;
        cin >> grausFarenheit;

        grausCelsius = (5 * (grausFarenheit - 32) / 9);
        cout << "Que em graus Celsius e igual a: " << grausCelsius;


    }
