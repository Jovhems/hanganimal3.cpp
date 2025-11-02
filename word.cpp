//
//  word.cpp
//  hanganimal3
//
//  Created by Jovhems Jean-Baptiste on 11/2/25.
//

#include "word.h"

Word::Word(string word) : m_word(word) {
    for (size_t i = 0; i < word.length(); ++i)
        m_currentWord.push_back('_');
}

string Word::getWord() const {
    string display;
    for (char c : m_currentWord)
        display += c, display += ' ';
    return display;
}

void Word::addLetter(char c) {
    for (size_t i = 0; i < m_word.length(); ++i) {
        if (tolower(m_word[i]) == tolower(c))
            m_currentWord[i] = m_word[i];
    }
}

bool Word::findLetter(char c) {
    for (char ch : m_word) {
        if (tolower(ch) == tolower(c))
            return true;
    }
    return false;
}

bool Word::solved() const {
    for (size_t i = 0; i < m_currentWord.size(); ++i) {
        if (m_currentWord[i] == '_')
            return false;
    }
    return true;
}
