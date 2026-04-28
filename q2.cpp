#include <iostream>
#include <fstream>
#include <cctype>

using namespace std;

void countAlphabets() {
    ifstream inFile("NOTES.TXT");
    char ch;
    int count = 0;
    if (!inFile) {
        cout << "Error opening file!" << endl;
        return;
    }
    while (inFile.get(ch)) {
        if (isalpha(ch)) {
            count++;
        }
    }
    cout << "Total number of alphabets: " << count << endl;
    inFile.close();
}

int main() {
    ofstream createFile("NOTES.TXT");
    createFile << "my name is mankirat"; 
    createFile.close();
    countAlphabets();
    return 0;
}