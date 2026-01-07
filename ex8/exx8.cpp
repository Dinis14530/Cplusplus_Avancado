#include <iostream>
#include <cmath>
#include <string>
#include <stdio.h>
#include <fstream>

using namespace std;

int main(){

    ofstream Myfile ("filename.txt");

    Myfile << "Files can be tricky, but it is fun enough";

    Myfile.close();
return 0;
}
