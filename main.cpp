#include <iostream>
#include "menu.h"
#include "jours.h"
#include "heures.h"
#include "minutes.h"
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
    {
        if (std::cin.eof())
            break; // fin de la saisie : on quitte
        std::cin.clear(); // on efface l'état d'erreur
        std::cin.ignore(10000, '\n'); // on jette la ligne erronée
        std::cout << "Saisie invalide\n";
        continue;
    }

    switch (choix)
        {
        // [conversions]
        case 1:
            std::cout << valeur << " s = " << secondes_vers_minutes(valeur) << " min\n";
            break;
        case 2:
            std::cout << valeur << " min = " << minutes_vers_heures(valeur) << " h\n";
            break;
        case 3:
            std::cout << valeur << " h = " << heures_vers_jours(valeur) << " j\n";
            break;
        default:
            std::cout << "Conversion pas encore disponible\n";
        }
    }
    return 0;
}