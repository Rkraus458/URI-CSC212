#pragma once
#include <iostream>

class Animal {
    private:
        float hunger;
        float thirst; // New member variable

    public:
        Animal(float initial_hunger, float initial_thirst);
        virtual ~Animal();
        void Eat(float sustenance);
        float GetHunger() const;
        void SetHunger(float hunger);
        float GetThirst() const; // Getter for thirst
        void SetThirst(float thirst); // Setter for thirst
        virtual void Speak() = 0;
};
