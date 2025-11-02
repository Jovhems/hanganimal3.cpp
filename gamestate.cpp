//
//  gamestate.cpp
//  hanganimal3
//
//  Created by Jovhems Jean-Baptiste on 11/2/25.
//

#include "gamestate.h"

GameState::GameState(const Animal &animal)
    : m_allStates(animal.getParts()), m_nextState(0) {}

string GameState::getState() const {
    string result = "Game state: ";
    for (string part : m_state)
        result += part + " ";
    return result;
}

void GameState::addState() {
    if (m_nextState < static_cast<int>(m_allStates.size())) {
        m_state.push_back(m_allStates[m_nextState]);
        m_nextState++;
    }
}

bool GameState::gameOver() const {
    return m_nextState >= static_cast<int>(m_allStates.size());
}
