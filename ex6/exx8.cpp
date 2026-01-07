#include <iostream>
#include <cmath>
#include <string>
#include <stdio.h>
#include <fstream>

using namespace std;

int main(){

    //create and open a text file
    ofstream Myfile ("filename.txt");

    //write to the file
    Myfile << "Files can be tricky, but it is fun enough";
    Myfile << "Files can be tricky, but it is fun enough";

    //close the file
    Myfile.close();
return 0;
}
