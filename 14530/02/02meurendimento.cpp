    #include <iostream>
    #include <cmath>
    #include <string>
    #include <stdio.h>

    using namespace std;

    int main (){

        double salarioHora, horasTrabalhadas, salarioMes, salarioAno;

        cout << "Quanto ganhas por hora? " << endl;
        cin >> salarioHora;

        cout << "Quantas horas tranalhas por mes? " << endl;
        cin >> horasTrabalhadas;

        salarioMes = salarioHora * horasTrabalhadas;
        cout << "Ganhas por mes: " << salarioMes << endl;

        salarioAno = salarioMes * 12;
        cout << "Ganhas por ano: " << salarioAno << endl;

    }












