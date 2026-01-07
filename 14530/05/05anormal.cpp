    #include <iostream>
    #include <cmath>
    #include <string>
    #include <stdio.h>

    using namespace std;

    int main (){

        int x, y, a;
        double z, b, c;

        cout << "Escreva um numero inteiro: " << endl;
        cin >> x;

        cout << "Escreva outro numero inteiro: " << endl;
        cin >> y;

        cout << "Escreva um numero real: " << endl;
        cin >> z;

        a = ((x * 2) * (y / 2));
        cout << "A multiplicacao do dobro do primeiro com metade do segundo e igual a:" << endl;
        cout << a << endl;

        b = (3 * x + z);
        cout << "A soma do triplo do primeiro com o terceiro e igual a: " << endl;
        cout << b << endl;

        c = (z * z * z);
        cout << "O terceiro elevado ao cubo e igual a: " << endl;
        cout << c << endl;

    }
