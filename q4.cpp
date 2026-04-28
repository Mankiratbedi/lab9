#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string str;
    char ch;

    cout << "Enter a string: ";
    getline(cin, str);
    cout << "Length of string: " << str.length() << endl;

    ofstream outFile("data.txt");
    for (int i = 0; i < str.length(); i++) {
        outFile.put(str[i]);
    }
    outFile.close();

    cout << "Reading from file: ";
    ifstream inFile("data.txt");
    while (inFile.get(ch)) {
        cout << ch;
    }
    inFile.close();
    cout << endl;

    return 0;
}