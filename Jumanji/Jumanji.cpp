// Jumanji.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

/*

Jeff O'Hara
5/14/21
creating a game interface with the console app to get basic user input and display


*/
#include <iostream>
#include <string>

#include <iostream>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::string;


int main()
{
    int players, trapped, successful;
    string leader;

    //Get info from player

    cout << "Welcome to Jumanji\n\n";
    cout << "Follow the instructions to play the game\n";

    cout << "Enter a number of players ";
    cin >> players;

    cout << "Enter a number smaller than your first entry ";
    cin >> trapped;

    successful = players - trapped;

    cout << "Enter your name: ";
    cin >> leader;

    //Game's storyline
    cout << "\nA new game has emerged for the world to play for " << players << " people.\n";
    cout << "The game is called Jumanji.\n";
    cout << "The goal of the game is to survive many harrowing feats.\n";
    cout << "Each player was under the guidance of a hardened player, " << leader << ".\n";
    cout << "After feat after feat, many players were lost, " << trapped << ".\n";
    cout << "In the end there were only a few succussful players remaining, " << successful << "." << endl;

    return 0;
}



