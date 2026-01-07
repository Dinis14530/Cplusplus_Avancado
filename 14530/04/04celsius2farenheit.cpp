    #include <iostream>
    #include <cmath>
    #include <string>
    #include <stdio.h>

    using namespace std;

    int main (){

        double grausFarenheit, grausCelsius;

        cout << "Qual a temperatura em graus Celcius? " << endl;
        cin >> grausCelsius;

        grausFarenheit = (5 / (grausCelsius + 32) * 9);
        cout << "Que em graus Farenheit e igual a: " << grausFarenheit;


    }
