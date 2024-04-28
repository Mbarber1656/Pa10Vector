/**
 * @file main.cpp
 * @author Matthew Barber
 * @brief pulls the information of team wins from an array and sorts the teams based on wins(decending)
 * @date 2024-04-28
 */

#include "teams.h"

int main(){
    Winners toSort;
    ifstream teamFile;
    teamFile.open("WorldSeriesWinners.txt");
    // 1. Check if file opened successfully, if not exit the program
    if(teamFile.is_open()== false)
    {
        return 0;
    }
    toSort.fileToArray(teamFile,64);
    toSort.displayArray();
    toSort.sortTeams();
    toSort.displayArray();
    return 0;
}