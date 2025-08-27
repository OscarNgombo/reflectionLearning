#include "animal.h"
#include <iostream>


__attribute__((constructor))
void on_library_load() {
    std::cout << "[libanimal.so] Library loaded. The zoo is now open for business!" << std::endl;
}

__attribute__((destructor))
void on_library_unload() {
    std::cout << "[libanimal.so] Library unloading. The zoo is closing." << std::endl;
}

void Mammal::makeSound() const {
    std::cout << name_ << " the Mammal makes a sound!" << std::endl;
}

void Fish::makeSound() const {
    std::cout << name_ << " the Fish goes 'blub blub'!" << std::endl;
}

void Bird::makeSound() const {
    std::cout << name_ << " the Bird chirps!" << std::endl;
}

void Reptile::makeSound() const {
    std::cout << name_ << " the Reptile hisses!" << std::endl;
}

void Amphibian::makeSound() const {
    std::cout << name_ << " the Amphibian croaks!" << std::endl;
}