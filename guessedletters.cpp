//
//  guessedletters.cpp
//  hanganimal3
//
//  Created by Jovhems Jean-Baptiste on 11/2/25.
//

#include "guessedletters.h"

GuessedLetters::GuessedLetters() {}

string GuessedLetters::getLetters() const {
    string letters;
    for (char c : m_guessed) {
        letters += toupper(c);
        letters += ' ';
    }
    return letters;
}

void GuessedLetters::addLetter(char c) {
    if (!hasLetter(c))
        m_guessed.push_back(toupper(c));
}

bool GuessedLetters::hasLetter(char c) const {
    for (char ch : m_guessed)
        if (toupper(ch) == toupper(c))
            return true;
    return false;
}
