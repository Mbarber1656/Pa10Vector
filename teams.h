/**
 * @file teams.h
 * @author Matthew Barber
 * @brief Declaration file for wins functions
 * @date 2024-04-28
 */
#ifndef teams_H
#define teams_H

using namespace std;
#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
#include <string>
struct team {

    int mWins = 0;
    string mName; 
};

class Winners {
    public:
        void fileToArray(ifstream& file,int size);
        void sortTeams();
        void displayArray();
    private:

    vector<team> mWin;
};
#endif