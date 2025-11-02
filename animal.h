//
//  animal.h
//  hanganimal3
//
//  Created by Jovhems Jean-Baptiste on 11/2/25.
//

#ifndef ANIMAL_H
#define ANIMAL_H

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Animal {
protected:
    int m_numberLegs;
    string m_name;
    vector<string> m_bodyParts;

public:
    Animal(int numberLegs, string name, vector<string> parts);
    virtual ~Animal() {}

    int getNumberLegs() const;
    string getName() const;
    vector<string> getParts() const;
};

class Cow : public Animal {
public:
    Cow();
};

class Insect : public Animal {
public:
    Insect();
};

class Snake : public Animal {
public:
    Snake();
};

class Dog : public Animal {
public:
    Dog();
};

#endif
