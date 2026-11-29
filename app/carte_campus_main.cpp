#include "uincampus/carte_campus.hpp"
#include <iostream>
#include <exception>

int main()
{
    try {
        CarteCampus carte("C-000123", "UIN-2026-001");

        carte.recharger(5000);
        std::cout << "Recharge de 5000 FCFA effectuee.\n";

        if (carte.payer(1500, "Cafeteria")) {
            std::cout << "Paiement accepte.\n";
        }

        if (!carte.payer(4000, "Reprographie")) {
            std::cout << "Paiement refuse : solde insuffisant.\n";
        }

        std::cout << "\nSolde actuel : "
                  << carte.solde() << " FCFA\n";

        std::cout << "\nHistorique :\n";

        for (const Operation& operation : carte.historique()) {
            std::cout << operation.libelle
                      << " | Montant : " << operation.montant
                      << " | Solde : " << operation.soldeApres
                      << " FCFA\n";
        }

        carte.bloquer();

        try {
            carte.recharger(1000);
        } catch (const std::exception& erreur) {
            std::cout << "\nOperation refusee : "
                      << erreur.what() << '\n';
        }

    } catch (const std::exception& erreur) {
        std::cerr << "Erreur : " << erreur.what() << '\n';
        return 1;
    }

    return 0;
}

