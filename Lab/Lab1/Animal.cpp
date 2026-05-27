#include "Animal.h"

Animal::Animal(float initial_hunger, float initial_thirst) 
    : hunger(initial_hunger), thirst(initial_thirst) {}

Animal::~Animal() {}

float Animal::GetHunger() const {
    return this->hunger;
}

void Animal::SetHunger(float hunger) {
    this->hunger = hunger;
}

void Animal::Eat(float sustenance) {
    this->hunger += sustenance;
}

float Animal::GetThirst() const {
    return this->thirst;
}

void Animal::SetThirst(float thirst) {
    this->thirst = thirst;
}
