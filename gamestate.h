//
//  gamestate.h
//  hanganimal3
//
//  Created by Jovhems Jean-Baptiste on 11/2/25.
//

#ifndef GAMESTATE_H
#define GAMESTATE_H

#include <iostream>
#include <vector>
#include <string>
#include "animal.h"
using namespace std;

class GameState {
private:
    vector<string> m_state;
    int m_nextState;
    vector<string> m_allStates;

public:
    GameState(const Animal &animal);
    string getState() const;
    void addState();
    bool gameOver() const;
};

#endif
