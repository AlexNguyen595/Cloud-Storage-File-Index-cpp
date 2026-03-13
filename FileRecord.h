#ifndef FILERECORD_H
#define FILERECORD_H

#include <string>
using namespace std;

struct FileRecord
{
    string fileName;
    string fileType;
    double fileSize;
    string dateModified;
};

#endif