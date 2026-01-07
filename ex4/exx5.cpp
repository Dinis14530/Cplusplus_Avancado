#include <iostream>
#include <cmath>
#include <string>
#include <stdio.h>

using namespace std;

const int numEuropa = 5;
const int numAfrica = 5;

void populacaoEuropa (string continente [numEuropa]){
        continente[0] = "Portugal";
        continente[1] = "Espanha";
        continente[2] = "Franca";
        continente[3] = "Englaterra";
        continente[4] = "Italia";
}

void mostraTabelaPais(string nomePaissorteado, string aglomeraLetras) {
    bool temLetra;
    cout << endl << endl;
    for (int i = 0; i < nomePaissorteado.length(); i++) {
         temLetra = false;
        for (int j = 0; j < aglomeraLetras.length(); j++) {
            if (nomePaissorteado[i] == aglomeraLetras[j]) {
            temLetra = true;
            }
        }
        if (temLetra) {
            cout << nomePaissorteado[i] << " ";
        } else {
            cout << "_" << " ";
        }
    }
    cout << endl;
}

bool verificaSeJaEscolheu (string aglomeraLetras, char letraAverificar) {
     for (int i = 0; i < aglomeraLetras.length(); i++) {
            if (aglomeraLetras[i] == letraAverificar) {
                return true;
        }
     }
     return false;
}

bool  verificaSeLetraExiste (string nomePais, char letraAverificar) {
     for (int i = 0; i < nomePais.length(); i++) {
            if (nomePais[i] == letraAverificar) {
                return true;
        }
     }
     return false;
}

int main(){

    int tentativas = 5;
    bool jogoTermeniou = false;
    string escolhaContinente;
    string europa[numEuropa];
    string africa[numAfrica];

    populacaoEuropa(europa);

    cout << "jogo da forca\n\n";
    cout << "Qual o continente que quer jogar? " << endl;
    cout << " 1- Europa " << endl;
    cout << " 2- Africa " << endl;
    cout << "R: ";
    cin >> escolhaContinente;

    if (escolhaContinente == "1") {
        int numPaisSorteado;
        string nomePaissorteado;
        string aglomeraLetras = "ESPANHA";
        char letraEscolhida;

        numPaisSorteado = rand() % numEuropa;
        nomePaissorteado = europa[numPaisSorteado];

        do {
            mostraTabelaPais(nomePaissorteado, aglomeraLetras);

            cout << endl << "Diga uma letra para verificar ";
            cin >> letraEscolhida;

            bool existe, escolhida;
            escolhida = verificaSeJaEscolheu (aglomeraLetras, letraEscolhida);
            if (escolhida) {
                cout << endl << "A sua letra " << letraEscolhida;
                cout << " ja tinha sido escolhida!!" << endl;
            } else {
            existe = verificaSeLetraExiste (nomePaissorteado, letraEscolhida);
            }

        }while (tentativas > 0 && !jogoTermeniou);


    }else if (escolhaContinente == "2") {

    } else {

    }

    return 0;
}
