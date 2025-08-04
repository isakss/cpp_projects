// TODO: create hangman console game where game master creates a word and then the gameplay loop allows users to guess the word

#include <iostream>
#include <string>

using namespace std;

int main() {

    string word_to_guess = "";
    string guess = "";
    int chances = 3;

    cout << "Welcome to a game of Hang Man!\n";
    cout << "Game master, enter a word to be guessed: ";
    cin >> word_to_guess;

    while(chances > 0){
        cout << "Player, please enter a guess: ";
        cin >> guess;
        cout << endl;
        
        if(guess == word_to_guess) {
            cout << "Correct! You win!\n";
            break;
        } else {
            chances--;
            cout << "Wrong! You have " << chances << " chances left!\n";
        }
    }

    return 0;
}