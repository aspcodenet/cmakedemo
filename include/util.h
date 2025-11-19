#ifndef __UTIL_H
#define __UTIL_H

#include <string>

/**
 * @brief Enkel funktion för att beräkna summan av två tal.
 * @param a Det första heltalet.
 * @param b Det andra heltalet.
 * @return Summan av a och b.
 */
int calculate_sum(int a, int b);

/**
 * @brief Returnerar ett hälsningsmeddelande.
 * @param name Namnet på personen som ska hälsas.
 * @return Ett hälsningssträng.
 */
std::string get_greeting(const std::string& name);

#endif
