/*
Write application which accept file name from user and read all data from that fileand display content on screen.

Input : Demo.txt
Output : Display all data of file
*/

#include <iostream>
#include <fstream>

using namespace std;

void displayFileContent(const string& filename)
{
    ifstream file(filename);

    if (!file.is_open())
    {
        cerr << "Failed to open the file." << endl;
        return;
    }

    string line;
    while (getline(file, line))
    {
        cout << line << endl;
    }

    file.close();
}

int main()
{
    string filename;

    cout << "Enter file name: ";
    cin >> filename;

    cout << "Contents of " << filename << ":" << endl;
    displayFileContent(filename);

    return 0;
}
in c language program