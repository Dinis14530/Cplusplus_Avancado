    #include <iostream>
    #include <cmath>
    #include <string>
    #include <stdio.h>
    #include <conio.h>

    using namespace std;

    const int numAutocarros = 26;
    int autocarroinicial = 0;


    struct bus {
        string linha;
        string trajeto;
        string horas;
        int capacidade;
        string condutor;
    };

    void pedirelemento(bus autocarros[numAutocarros], int numAutocarro) {
        string aux = "";
        bool linhaOK = true;

        system("cls");

        do {
            fflush(stdin);
            cout << "\n\n Qual e a linha do autocarro?";
            //getline (cin,autocarros[numAutocarro].linha);
            getline (cin,aux);

            for (int i = 0; i < numAutocarro; i++) {
                if (aux == autocarros[i].linha) {
                    linhaOK = false;
                    cout << "\n\n * a linha " << aux << " ja existe!\n\n";
                }
            }
        }while (!linhaOK);
        autocarros [numAutocarro].linha = aux;

        fflush(stdin);
        cout << "\n\n Qual e o trajeto do autocarro?";
        getline (cin,autocarros[numAutocarro].trajeto);

        fflush(stdin);
        cout << "\n\n Quais as horas do autocarro?";
        getline (cin,autocarros[numAutocarro].horas);

        fflush(stdin);
        cout << "\n\n Qual e a capacidade do autocarro?";
        cin >> autocarros[numAutocarro].capacidade;

        fflush(stdin);
        cout << "\n\n Qual e o condutor do autocarro?";
        getline (cin,autocarros[numAutocarro].condutor);

    }

    void painelinicial () {
        system("cls");
        cout << "*******BEM VINDO AO SISTEMA DE AUTOCARROS********";
    }

    void mostrarLinha () {

    }

    void mostrarMotoristas () {

    }

    void mostrarCapacidade () {

    }

    int main () {

        //sector_elementos:

        painelinicial();

        bus autocarros[numAutocarros];
        int autocarroinicial = 0;
        string op = "";

        do {
            cout << "\nQueres adicionar algo ao sistema?";
            cout << "\n\n1 - sim";
            cout << "\n0 - nao";
            cout << "\n\nR:";
            cin >> op;

        if (op == "1") {
            pedirelemento(autocarros, autocarroinicial);
            autocarroinicial++;
        }
            op = "0";
        } while (autocarroinicial < numAutocarros && op != "0");

        //goto sector_elementos;


        cout << "O que queres mostrar?" << endl;
        cout << "1 - lugares no autoacarro" << endl;
        cout << "2 - linhas" << endl;
        cout << "3 - motoristatas" << endl;
        cin >> op;

          switch (op) {

            case 1:
                mostrarLinha();
                break;
            case 2:
                mostrarMotoristas();
                break;
            case 3:
                mostrarCapacidade();
                break;
            default: break;
        }



        return 0;
    }







