#include <iostream>
#include <string>
#include <fstream>

using namespace std;

const int numRegistros = 26;
int numRegistrosExistente = 0;
bool leuFicheiro = false;

void readfile (char * localFile,
               string col1[numRegistros],
               int col2[numRegistros],
               string col3[numRegistros]) {

    char aux = ';';
    string myText;
    string txtFinal = "";
    int  startVar = 1, posicaoArray = 0;
    bool start = false;
    ifstream MyReadFile (localFile);
    string idadeAux;
    //string col1[26], col2[26], col3[26];

    while (getline (MyReadFile, myText)) {
        startVar = 1;

        cout << myText << endl;
        if (myText == "<READ>") start = true;
        if (myText == "</READ>") start = false;

        if (start && myText != "<READ>") {
            for (int i = 0; i < myText.length(); i++) {
                if (myText[i] == ';') {
                        startVar++;
                } else {
                    if (startVar == 1) {
                        col1[posicaoArray] = col1[posicaoArray] + myText[i];
                    }
                    else if (startVar == 2) {
                        col2[posicaoArray]= col2[posicaoArray] + myText[i];
                    }
                    else if (startVar == 3) {
                        col3[posicaoArray] = col3[posicaoArray] + myText[i];
                    }
                }
            }
            //col2 [posicaoArray] = stoi(idadeAux);
            //cout << "O " << col1[posicaoArray];
            //cout << " tem " << col2[posicaoArray] << " anos e mora em " << col3[posicaoArray] << endl;
            posicaoArray++;
            txtFinal = txtFinal + myText + "\n";
        }
    }
    MyReadFile.close();
    numRegistrosExistente = posicaoArray;
    leuFicheiro = true;
}
void writefile (char * localFile,
                string col1[numRegistros],
                int col2[numRegistros],
                string col3[numRegistros]) {

                string txtTotal = "";

                ofstream MyFile(localFile);

                txtTotal = txtTotal + "<READ>\n";

                for (int i = 0; i < numRegistrosExistente; i++) {
                    txtTotal += col1[i]; //nome
                    txtTotal += ";";
                    txtTotal += col2[i]; //idade
                    txtTotal += ";";
                    txtTotal += col3[i]; //localidade
                    txtTotal += "\n";
                }

                txtTotal = txtTotal + "<\READ>\n";

                MyFile << "<READ>\n<\READ>";

                MyFile.close();
}

void mostraDados(string col1[numRegistros]) {
    for (int i = 0; i < numRegistrosExistente; i++) {
        cout << col1[i] << "\n";
    }
}
void mostraDadosInteiros(int col1[numRegistros]) {
    for (int i = 0; i < numRegistrosExistente; i++) {
        cout << "#" << i << " - " << col1[i] << "\n";
    }
}
void popularDadosInteiros(int col1[numRegistros]) {
    for (int i = 0; i < numRegistros; i++) {
        col1[i] = 0;
    }
}
int mostraMenuPrincipal(){
    int opx = 0;
    system ("cls");
    cout << "**** o que pretende fazer **** \n\n\n";
    cout << "1- Ler dados do ficheiro\n";
    if (leuFicheiro) {
        cout << "2 - Gravar Dados do Ficheiro\n";
        cout << "3 - Mostra Nomes Lidos\n";
        cout << "4 - Mostra Localidades Lidas\n";
        cout << "5 - Mostra Idades Lidas\n";
        cout << "6 - Mostra Registros de BD\n";
        cout << "11 - Inserir Registros de BD\n";
        cout << "12 - Alterar Registros de BD\n";
        cout << "13 - Apagar Registros de BD\n";
    }
    cout << "0 - Sair do progama\n\n";
    cout << "O que1 pretende fazer?\n";
    cin >> opx;

    return opx;
}
void mostraRegistros (string nomes [numRegistros],
                      int idades[numRegistros],
                      string localidades [numRegistros]) {
    for (int i = 0; i < numRegistrosExistente; i++) {
        cout << "#" << i << " - ";
        cout << nomes[i];
        cout << " | ";
        cout << to_string(idades[i]) << " anos ";
        cout << " | ";
        cout << localidades[i];
        cout << "\n";
    }
}
void inserirRegistro (string nomes[numRegistros],
                      int idades [numRegistros],
                      string localidades [numRegistros]){

    string nomeAux, localidadeAux;
    int idadeAux;

    cout << "Vai inserir um registo\n\n";
    cout << "\nDiga o nome do novo registo";
    cin >> nomeAux;
    cout << "\nDiga a idade do novo registo";
    cin >> idadeAux;
    cout << "\nDiga a localidade do novo registo";
    cin >> localidadeAux;

    nomes[numRegistrosExistente] = nomeAux;
    idades[numRegistrosExistente] = idadeAux;
    localidades[numRegistrosExistente] = localidadeAux  ;
    numRegistrosExistente = numRegistrosExistente + 1;
}
void alterarRegistro (string nomes[numRegistros],
                      int idades [numRegistros],
                      string localidades [numRegistros]){


}
void apagarRegistro (string nomes[numRegistros],
                      int idades [numRegistros],
                      string localidades [numRegistros]){

    int numero;
    int op;
    cout << "Vai apagar um registro\n\n";
    cout << "\nDiga o numero que deseja eliminar: ";
    cin >> numero;

    if (numero >= 0 && numero < numRegistrosExistente) {

        cout << "Tem a certeza que quer eliminar o seguinte registro:\n ";
        cout << nomes[numero] << "," << idades[numero] << "," << localidades[numero];
        cout << "resposta (1- Sim / 0- Nao): ";
        cin >> op;
        if (op == 1) {

            for (int i; i < (numRegistros - 1); i++) {
                nomes[i] = nomes[i + 1];
                nomes[i] = idades[i + 1];
                nomes[i] = localidades[i + 1];
            }
            numRegistrosExistente = numRegistrosExistente - 1;
        }
    } else {
        cout << "Nao temos nenhum registro com esse numero\n Continua (1- Sim):";
        cin >> op;
    }
}
int main(){

    string nomes[numRegistros], localidades[numRegistros];
    int idades[numRegistros];
    int op = 0, aux;

    popularDadosInteiros(idades);

    readfile("dinisazevedo.txt", nomes, idades, localidades);

    cout << idades[0] + 1 << endl;
    //cout << "idade #1 " << stoi(idades[0]) << endl;
    //cout << "idade #1 + 1 = " << (stoi(idades[0]) + 1) << endl;

    //mostraNomes(nomes);
    //mostraDadosInteiros(idades);
    //mostraDados(localidades);
    do {
        op = mostraMenuPrincipal();

        switch (op) {
        case 1:
            numRegistrosExistente = 0;
            popularDadosInteiros(idades);
            readfile("dinisazevedo.txt", nomes, idades, localidades);
            break;
        case 2:
            writefile("dinisazevedo.txt", nomes, idades, localidades);
            break;
        case 3:
            mostraDados(nomes);
            cout << "\n\nContinuar? (1- Sim / 0- Nao)";
            cin >> aux;
            break;
        case 4:
            mostraDados(localidades);
            cout << "\n\nContinuar? (1- Sim / 0- Nao)";
            cin >> aux;
            break;
        case 5:
            mostraDadosInteiros(idades);
            cout << "\n\nContinuar? (1- Sim / 0- Nao)";
            cin >> aux;
        case 6:
            mostraRegistros(nomes, idades, localidades);
            cout << "\n\nContinuar? (1- Sim / 0- Nao)";
            cin >> aux;
        case 11:
            inserirRegistro(nomes, idades, localidades);
            break;
        case 12:
            alterarRegistro(nomes, idades, localidades);
            break;
        case 13:
            apagarRegistro(nomes, idades, localidades);
            break;
        default:
            break;
        }

    }while (op != 0);

return 0;
}


