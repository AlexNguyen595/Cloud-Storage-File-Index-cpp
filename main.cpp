#include <iostream>
#include <iomanip>
#include "FileRecord.h"
using namespace std;

const int SIZE = 5;

void inputFiles(FileRecord files[], int size);
void displayFiles(const FileRecord files[], int size);
void sortByName(FileRecord files[], int size);
int searchByName(const FileRecord files[], int size, const string& target);

int main()
{
    FileRecord files[SIZE];

    inputFiles(files, SIZE);

    cout << "\n--- File Records ---\n";
    displayFiles(files, SIZE);

    sortByName(files, SIZE);

    cout << "\n--- File Records Sorted by Name ---\n";
    displayFiles(files, SIZE);

    string target;
    cout << "\nEnter file name to search: ";
    getline(cin, target);

    int index = searchByName(files, SIZE, target);

    if (index != -1)
    {
        cout << "\nFile found:\n";
        cout << "Name: " << files[index].fileName << endl;
        cout << "Type: " << files[index].fileType << endl;
        cout << "Size: " << files[index].fileSize << " MB" << endl;
        cout << "Date Modified: " << files[index].dateModified << endl;
    }
    else
    {
        cout << "\nFile not found.\n";
    }

    return 0;
}

void inputFiles(FileRecord files[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "\nEnter information for file " << (i + 1) << ":\n";

        cout << "File name: ";
        getline(cin, files[i].fileName);

        cout << "File type: ";
        getline(cin, files[i].fileType);

        cout << "File size (MB): ";
        cin >> files[i].fileSize;
        cin.ignore();

        cout << "Date modified: ";
        getline(cin, files[i].dateModified);
    }
}

void displayFiles(const FileRecord files[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "-----------------------------\n";
        cout << "Name: " << files[i].fileName << endl;
        cout << "Type: " << files[i].fileType << endl;
        cout << "Size: " << fixed << setprecision(2) << files[i].fileSize << " MB" << endl;
        cout << "Date Modified: " << files[i].dateModified << endl;
    }
}

void sortByName(FileRecord files[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int minIndex = i;

        for (int j = i + 1; j < size; j++)
        {
            if (files[j].fileName < files[minIndex].fileName)
            {
                minIndex = j;
            }
        }

        if (minIndex != i)
        {
            FileRecord temp = files[i];
            files[i] = files[minIndex];
            files[minIndex] = temp;
        }
    }
}

int searchByName(const FileRecord files[], int size, const string& target)
{
    for (int i = 0; i < size; i++)
    {
        if (files[i].fileName == target)
        {
            return i;
        }
    }

    return -1;
}