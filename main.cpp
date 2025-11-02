//
//  main.cpp
//  Hang-Animal
//
//  This program demonstrates the use of object-oriented programming in C++
//  by implementing and testing multiple classes that simulate a "Hang-Animal" game.
//  In this game, the player tries to guess a hidden word one letter at a time,
//  while preventing an animal from being fully "hung." The program allows players
//  to choose different animal types (Cow, Insect, Snake, or Dog), tracks the
//  game’s state, guessed letters, and reveals the word progressively as correct
//  guesses are made. The game ends when the word is solved or the animal is fully hung.
//
//  Extra Credit: The player can enter their own secret word instead of using
//  a hardcoded one.
//
//  Created by Jovhems Jean-Baptiste on 10/6/25.
//


#include <iostream>
#include <string>
#include "animal.h"
#include "word.h"
#include "guessedletters.h"
#include "gamestate.h"
using namespace std;

int main() {
    cout << "Welcome to Hang-Animal!\n";
    cout << "Choose your animal:\n1. Cow\n2. Insect\n3. Snake\n4. Dog\nChoice: ";

    int choice;
    cin >> choice;

    Animal *animal = nullptr;
    switch (choice) {
        case 1: animal = new Cow(); break;
        case 2: animal = new Insect(); break;
        case 3: animal = new Snake(); break;
        case 4: animal = new Dog(); break;
        default: cout << "Invalid choice. Defaulting to Cow.\n"; animal = new Cow();
    }

    cout << "\nEnter a secret word for your opponent to guess: ";
    string secretWord;
    cin >> secretWord;

    Word word(secretWord);
    GuessedLetters guessed;
    GameState state(*animal);

    cout << "\nLet's begin!\n";

    while (!state.gameOver() && !word.solved()) {
        cout << "\n" << state.getState() << endl;
        cout << "Guessed letters: " << guessed.getLetters() << endl;
        cout << "Word: " << word.getWord() << endl;

        cout << "Guess a letter: ";
        char guess;
        cin >> guess;

        if (guessed.hasLetter(guess)) {
            cout << "You already guessed that letter!\n";
            continue;
        }

        guessed.addLetter(guess);

        if (word.findLetter(guess)) {
            word.addLetter(guess);
            cout << "Correct!\n";
        } else {
            cout << "Incorrect!\n";
            state.addState();
        }
    }

    cout << "\n" << state.getState() << endl;

    if (word.solved())
        cout << "Congratulations! You saved the " << animal->getName() << "!\n";
    else
        cout << "Oh no! The " << animal->getName() << " is fully hung! The word was: " << secretWord << endl;

    delete animal;
    return 0;
}
