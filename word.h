//
//  word.h
//  hanganimal3
//
//  Created by Jovhems Jean-Baptiste on 11/2/25.
//

#ifndef WORD_H
#define WORD_H

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Word {
private:
    vector<char> m_currentWord;
    string m_word;

public:
    Word(string word);
    string getWord() const;
    void addLetter(char c);
    bool findLetter(char c);
    bool solved() const;
};

#endif
