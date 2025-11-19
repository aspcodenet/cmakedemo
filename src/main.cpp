#include <iostream>
#include <string>
#include "../include/util.h"

int main() {
    // Använd funktioner från vår separata util-modul
    int num1 = 10;
    int num2 = 32;

    int result = calculate_sum(num1, num2);

    std::cout << get_greeting("Världen") << std::endl;
    std::cout << "Beräkning: " << num1 << " + " << num2 << " = " << result << std::endl;

    // Testar att skicka en tom sträng för att testa get_greeting
    std::cout << "Test: " << get_greeting("") << std::endl;

    return 0;
}