#include <iostream>
#include <cmath>
#include <string>
#include <stdio.h>
#include <fstream>

using namespace std;


int main(){

    string nome, idade, querMeComer;

    cout << "Qual e o teu nome?\n";
    cin >> nome;

    cout << nome << " qual a tua idade?\n";
    cin >> idade;

    cout << "Queres me comer? (Sim/Nao)\n";
    cin >> querMeComer;
    if (querMeComer == "sim") {

        }else if (idade >= 13) {
            cout << "BORA LA";
    }

}
