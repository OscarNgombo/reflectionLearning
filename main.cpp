#include <cxxabi.h>
#include <iostream>
#include <string>
#include <typeinfo>
#include "animal.h"

template<typename T>
std::string getTypeName(const T &object) {
    const std::type_info &typeInfo = typeid(object);
    int status;
    char *demangled = abi::__cxa_demangle(typeInfo.name(), nullptr, nullptr, &status);
    if (status == 0) {
        std::string result(demangled);
        free(demangled);
        return result;
    }
    return typeInfo.name();
}

int main() {
    Animal *ptrMammal = new Mammal("Whale");

    std::cout << "--- Exploring Reflection (RTTI) ---\n" << std::endl;

    std::cout << "1. What is the object's type?" << std::endl;
    std::cout << "   The type is: " << getTypeName(*ptrMammal) << "\n" << std::endl;

    std::cout << "2. Is the object a Mammal?" << std::endl;
    if (typeid(*ptrMammal) == typeid(Mammal)) {
        std::cout << "   Yes, typeid confirms it is a Mammal.\n" << std::endl;
    } else {
        std::cout << "   No, typeid reports it is not a Mammal.\n" << std::endl;
    }

    std::cout << "3. Can we safely cast it to a Mammal pointer?" << std::endl;

    if (Mammal *ptrMammal2 = dynamic_cast<Mammal *>(ptrMammal)) {
        std::cout << "   Yes, dynamic_cast succeeded." << std::endl;
    } else {
        std::cout << "   No, dynamic_cast failed." << std::endl;
    }

    delete ptrMammal;

    return 0;
}
