//
//  animal.cpp
//  hanganimal3
//
//  Created by Jovhems Jean-Baptiste on 11/2/25.
//

#include "animal.h"

Animal::Animal(int numberLegs, string name, vector<string> parts)
    : m_numberLegs(numberLegs), m_name(name), m_bodyParts(parts) {}

int Animal::getNumberLegs() const {
    return m_numberLegs;
}

string Animal::getName() const {
    return m_name;
}

vector<string> Animal::getParts() const {
    return m_bodyParts;
}

Cow::Cow() : Animal(4, "Cow", {"Head", "Body", "LeftFrontLeg", "LeftBackLeg", "RightFrontLeg", "RightBackLeg"}) {}

Insect::Insect() : Animal(6, "Insect", {"Head", "Body", "LeftFrontLeg", "LeftMiddleLeg", "LeftBackLeg", "RightFrontLeg", "RightMiddleLeg", "RightBackLeg"}) {}

Snake::Snake() : Animal(0, "Snake", {"Head", "Body", "Tail", "Tongue"}) {}

Dog::Dog() : Animal(4, "Dog", {"Head", "Body", "LeftFrontLeg", "LeftBackLeg", "RightFrontLeg", "RightBackLeg"}) {}
