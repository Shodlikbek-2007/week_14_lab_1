#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("text.txt");
    string a;
    int count = 0;

    while (getline(file, a)) {
        count++;
    }

    cout << count << endl;
    file.close();
    return 0;
}