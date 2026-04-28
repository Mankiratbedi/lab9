#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    fstream file("test.txt", ios::in | ios::out | ios::trunc);
    string text = "mankirat bedi";

    for (int i = 0; i < text.length(); i++) {
        file.put(text[i]);
        cout << "Character: " << text[i] << " | Position: " << file.tellp() << endl;
    }

    file.seekp(6, ios::beg);
    file << "C++  "; 

    file.seekg(0, ios::beg);
    string result;
    getline(file, result);
    cout << "\nUpdated File Content: " << result << endl;

    file.close();
    return 0;
}