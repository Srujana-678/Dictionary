#include "parser.h"
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void WordNetParser::readDataNoun(const string& filename)
{
    ifstream file(filename);

    if (!file.is_open())
    {
        cout << "Cannot open file." << endl;
        return;
    }

    string line;
    int count = 0;

    while (getline(file, line))
    {
        if (line.empty())
            continue;

        if (line[0] == ' ')
            continue;

        if (line[0] == '#')
            continue;

        cout << line << endl;

        count++;

        if (count == 10)
            break;
    }

    file.close();
}