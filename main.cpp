#include <iostream>
#include "menu.h"
// [includes]
int main()
{
    int choix;
    while ((choix = menu()) != 0)
    {
        if (choix < 1 || choix > 3)
        {
            std::cout << "Choix invalide\n";
            continue;
        }

    double valeur;
    std::cout << "Durée : ";
    if (!(std::cin >> valeur))
        break;

    switch (choix)
        {
        // [conversions]
        default:
            std::cout << "Conversion pas encore disponible\n";
        }
    }
    return 0;
}