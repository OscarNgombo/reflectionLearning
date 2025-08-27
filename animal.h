#pragma once

#include <string>
#include <utility>

enum class AnimalGroup {
    Mammal,
    Fish,
    Bird,
    Reptile,
    Amphibian
};

inline std::string animalGroupToString(AnimalGroup group) {
    switch (group) {
        case AnimalGroup::Mammal: return "Mammal";
        case AnimalGroup::Fish: return "Fish";
        case AnimalGroup::Bird: return "Bird";
        case AnimalGroup::Reptile: return "Reptile";
        case AnimalGroup::Amphibian: return "Amphibian";
        default: return "Unknown";
    }
}

class Animal {
protected:
    std::string name_;
    AnimalGroup group_;

public:
    Animal(std::string name, AnimalGroup group)
        : name_(std::move(name)), group_(group) {
    }

    virtual ~Animal() = default;

    virtual void makeSound() const = 0;

    [[nodiscard]] std::string getName() const { return name_; }

    [[nodiscard]] AnimalGroup getGroup() const { return group_; }
};

class Mammal : public Animal {
public:
    explicit Mammal(const std::string &name) : Animal(name, AnimalGroup::Mammal) {
    }

    void makeSound() const override;
};

class Fish : public Animal {
public:
    explicit Fish(const std::string &name) : Animal(name, AnimalGroup::Fish) {
    }

    void makeSound() const override;
};

class Bird : public Animal {
public:
    explicit Bird(const std::string &name) : Animal(name, AnimalGroup::Bird) {
    }

    void makeSound() const override;
};

class Reptile : public Animal {
public:
    explicit Reptile(const std::string &name) : Animal(name, AnimalGroup::Reptile) {
    }

    void makeSound() const override;
};

class Amphibian : public Animal {
public:
    explicit Amphibian(const std::string &name) : Animal(name, AnimalGroup::Amphibian) {
    }

    void makeSound() const override;
};
