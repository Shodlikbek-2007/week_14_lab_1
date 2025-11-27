#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream source("source.txt");
    ofstream copy("copy.txt");

    string c;
    while (getline(source, c)) {
        copy << c;
    }

    source.close();
    copy.close();
    return 0;
}