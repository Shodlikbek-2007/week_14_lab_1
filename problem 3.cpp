#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("numbers.txt");
    int num;

    int largest=-10000;

    while (file >> num) {
        if (num > largest) {
            largest = num;
        }
    }

    cout << largest << endl;
    file.close();
    return 0;
}