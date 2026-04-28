#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream source("NUM.txt");
    ofstream destination("copy.txt");
    char ch;

    if (!source) {
        cout << "Source file not found!" << endl;
        return 1;
    }

    while (source.get(ch)) {
        destination.put(ch);
    }

    cout << "File copied successfully!" << endl;

    source.close();
    destination.close();

    return 0;
}