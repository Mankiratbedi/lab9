#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ofstream outFile("NUM.TXT");

    if (outFile.is_open()) {
        for (int i = 1; i <= 200; i++) {
            outFile << i << endl;
        }
        outFile.close();
        cout << "Numbers 1 to 200 written" << endl;
    } else {
        cout << "Error: file not created" << endl;
    }

    return 0;
}