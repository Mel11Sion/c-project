//
// Created by jsymel on 4/24/2026.
//
#include "declaration.h"
#include "fileheader.h"
void ensureHeader(const string& path) {
    ifstream infile(path);  //read the file
    bool hasHeader = false;

    if (infile) {
        string firstLine;
        if (getline(infile, firstLine)) {
            if (firstLine.find("No", 0) == 0) {
                hasHeader = true;
            }
        }
    }
    infile.close();
    if (!hasHeader) {
        ofstream outfile(path, ios::app);
        outfile << "No,UserName,Password,Pin,Year,Month,Day,Hours,Minutes,Seconds" << endl;
    }
}
