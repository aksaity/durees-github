#include <iostream>
#include "menu.h"
int menu()
{
    int choix = 0;

    std::cout << "\n=== Calculs de durées ===\n";

    // [menu]
    std::cout << "1. Secondes -> Minutes\n";
    std::cout << "2. Minutes -> Heures\n";
    std::cout << "3. Heures -> Jours\n";
    std::cout << "0. Quitter\n";
    std::cout << "Votre choix : ";

    if (!(std::cin >> choix))
        return 0; // saisie invalide : on quitte
    return choix;
}