//
//  guessedletters.h
//  hanganimal3
//
//  Created by Jovhems Jean-Baptiste on 11/2/25.
//

#ifndef GUESSEDLETTERS_H
#define GUESSEDLETTERS_H

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class GuessedLetters {
private:
    vector<char> m_guessed;

public:
    GuessedLetters();
    string getLetters() const;
    void addLetter(char c);
    bool hasLetter(char c) const;
};

#endif
