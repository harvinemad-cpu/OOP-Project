#ifndef INPUT_H
#define INPUT_H

#include <iostream>
#include <limits>
#include <string>
#include <cstdlib>

// يمسح باقي السطر من الـ buffer
inline void ignoreRestOfLine() {
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

// يقرأ int ويكرر السؤال لو المستخدم كتب حاجة غلط
inline int readInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            ignoreRestOfLine();
            return value;
        }
        if (std::cin.eof()) std::exit(0);
        std::cin.clear();
        ignoreRestOfLine();
        std::cout << "Invalid input, please enter a number.\n";
    }
}

// يقرأ double ويكرر السؤال لو المستخدم كتب حاجة غلط
inline double readDouble(const std::string& prompt) {
    double value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            ignoreRestOfLine();
            return value;
        }
        if (std::cin.eof()) std::exit(0);
        std::cin.clear();
        ignoreRestOfLine();
        std::cout << "Invalid input, please enter a number.\n";
    }
}

// يقرأ سطر كامل (يقبل مسافات)
inline std::string readLine(const std::string& prompt) {
    std::string value;
    std::cout << prompt;
    std::getline(std::cin, value);
    return value;
}

#endif

