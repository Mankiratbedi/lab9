#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    fstream file("alpha.txt", ios::in | ios::out | ios::trunc);
    for (char c = 'A'; c <= 'Z'; c++) file << c;

    char ch;
    file.seekg(9, ios::beg);
    file.get(ch);
    cout << "10th character: " << ch << endl;

    file.seekp(4, ios::beg);
    file.put('5');

    file.seekg(0, ios::end);
    int size = file.tellg();
    cout << "File size: " << size << " bytes" << endl;

    file.seekg(-1, ios::end);
    file.get(ch);
    cout << "Last character: " << ch << endl;
    file.close();

    ofstream out("data.txt");
    out << "Line One\nLine Two\nLine Three";
    out.close();

    ifstream in("data.txt");
    in.seekg(10, ios::beg);
    
    cout << "Current position: " << in.tellg() << endl;

    string remaining;
    getline(in, remaining, '\0');
    cout << "Remaining content: " << remaining << endl;
    
    in.close();

    return 0;
}