#include "../include/util.h"
#include <iostream>

int calculate_sum(int a, int b) {
    // Returnerar summan. Denna funktion är avsiktligt enkel.
    return a + b;
}

std::string get_greeting(const std::string& name) {
    if (name.empty()) {
        // Enkel felhantering/standardvärde för att undvika Werror på main.cpp
        return "Hello, stranger!";
    }
    return "Hello, " + name + "!";
}