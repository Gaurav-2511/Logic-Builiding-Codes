/*
Write application which accept file name from user and open that file in read mode.

Input : Demo.txt
Output : File opened successfully
*/

#include <iostream>
#include <fcntl.h>
#include <unistd.h>
using namespace std;

void OpenFile(const string& filename)
{
    int file = open(filename.c_str(), O_RDONLY);

    if (file != -1)
    {
        cout << "File opened successfully" << endl;
        close(file);
    }
    else
    {
        cout << "Failed to open the file" << endl;
    }
}

int main()
{
    string filename;

    cout << "Enter the file name: ";
    cin >> filename;

    OpenFile(filename);

    return 0;
}
