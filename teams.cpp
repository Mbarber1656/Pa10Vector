/**
 * @file teams.cpp
 * @author Matthew Barber
 * @brief declaration for teams functions 
 * @date 2024-04-28
 */

 #include "teams.h"
/**
 * @brief fileToArray transfers team names from a file to a vector of structures team
 * 
 * @param file the adress of the file
 * @param size the ammount of lines in the file
 */
void Winners::fileToArray(ifstream& file,int size)
{
   
    for(int count =0; count <size;count++)
    {
        team temp;
        int check = 0;
         int ammount =mWin.size();
        getline(file, temp.mName); 
        if(mWin.size() >0){
            for(int team = 0;team <ammount;team++)
            {
                string teamName = mWin[team].mName;
                string tempName = temp.mName;

                if(teamName == tempName){
                    mWin[team].mWins += 1;
                    check = 1;
                }
            }
            if(check == 0)
            {
                temp.mWins += 1;
                mWin.push_back(temp);
            }
        }
        else {
            temp.mWins += 1;
            mWin.push_back(temp);
        }
    }
}
/**
 * @brief sortTeams uses a selection algorithm to sort the teams based off of the ammount of wins
 * 
 */
void Winners::sortTeams(){
    int ammount =mWin.size();
    for(int i=0;i < (ammount - 1);i++)
    {
        int largest = 0;
        int index = 0;
        team temp = mWin[i];
        for(int j=(0+i);j < ammount;j++)
        {
            if(mWin[j].mWins > largest)
            {
                index = j;
                largest = mWin[j].mWins;
            }
        }
        mWin[i] = mWin[index];
        mWin[index] = temp;
    }
}
/**
 * @brief displayArray displays the array of struc team, both team names and amount of wins
 * 
 */
void Winners::displayArray()
{
    int ammount =mWin.size();
    cout << "   Team name             Number of wins" << endl
         << "-------------------------------------------"<< endl;
    for(int i = 0;i < ammount;i++){
        cout <<setw(22) <<left<< mWin[i].mName <<setw(10) << right <<mWin[i].mWins << endl;
    }
}