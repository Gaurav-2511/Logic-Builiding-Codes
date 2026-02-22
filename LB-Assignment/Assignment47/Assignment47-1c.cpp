/*
Write application which accept file name from user and one count number of capital characters from that file.

Input : Demo.txt

Output : Number of capital characters are 23
*/

#include <iostream>
#include <fstream>
using namespace std;

void WriteToEndOfFile(const string& filename, const string& text) {
    // Open file in append mode
    ofstream file(filename, ios::app);
    
    if (!file.is_open()) {
        cerr << "Error opening file." << endl;
        return;
    }
    
    // Append text to file
    file << text;
    
    // Close the file
    file.close();
    
    cout << "Text appended successfully to " << filename << endl;
}

int main() {
    string filename, text;
    
    // Input filename and text
    cout << "Enter filename: ";
    getline(cin, filename);
    
    cout << "Enter text to append: ";
    getline(cin, text);
    
    // Call function to write text to end of file
    WriteToEndOfFile(filename, text);
    
    return 0;
}

