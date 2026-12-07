#include <iostream>
#include "menu.h"
#include "heures.h"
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
        case 2:
            std::cout << valeur << " min = " << minutes_vers_heures(valeur) << " h\n";
            break;
        default:
            std::cout << "Conversion pas encore disponible\n";
        }
    }
    return 0;
}