#include "uincampus/carnet.hpp"
#include "uincampus/saisie.hpp"

#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>
#include <stdexcept> 
namespace carnet {

void ajouter(std::vector<double>& notes) {
    double note = uin::lireNote("Note a ajouter :");

    notes.push_back(note);

    std::cout << "Note ajoutee avec succes.\n";
}


void afficher(const std::vector<double> &notes) {
    if (notes.empty()) {
        std::cout << "Aucune note disponible.\n";
        return;
    }

    for (std::size_t i = 0; i < notes.size(); ++i) {
        std::cout << "Note " << i + 1 << " : " << notes[i] << '\n';
    }
}
void modifier(std::vector<double> &notes) {
    if (notes.empty()) {
        std::cout << "Aucune note a modifier.\n";
        return;
    }

    afficher(notes);

   const int numero = uin::lireEntier(
    "Numero de la note : ",
    1,
    static_cast<int>(notes.size())
);

    double nouvelleNote = uin::lireNote("Nouvelle valeur: ");

    notes[numero - 1] = nouvelleNote;

    std::cout << "Note modifiee avec succes.\n";
}
void supprimer(std::vector<double> &notes) {
    if (notes.empty()) {
        std::cout << "Aucune note a supprimer.\n";
        return;
    }

    afficher(notes);

    const int numero = uin::lireEntier(
    "Numero de la note : ",
    1,
    static_cast<int>(notes.size()));


    notes.erase(notes.begin() + (numero - 1));

    std::cout << "Note supprimee avec succes.\n";
    }
void trier(std::vector<double>& notes, Ordre ordre) {
    if (ordre == Ordre::Croissant) {
        std::ranges::sort(notes);
    } else {
        std::ranges::sort(notes, [](double a, double b) {
            return a > b;
        });
    }
}
[[nodiscard]] Statistiques calculerStatistiques(
    const std::vector<double>& notes
) {
    const auto [mini, maxi] = std::ranges::minmax(notes);

    double somme{0.0};
    int validees{0};

    for (double n : notes) {
        somme += n;

        if (n >= 10.0) {
            ++validees;
        }
    }

    return {
        mini,
        maxi,
        somme / static_cast<double>(notes.size()),
        validees
    };
}
void appliquerBonus(std::vector<double>& notes, double bonus) {
    std::ranges::for_each(notes, [bonus](double& n) {
        n = std::clamp(n + bonus, 0.0, 20.0);
    });
}
void afficherStatistiques(const std::vector<double>& notes)
{
    if (notes.empty()) {
        std::cout << "Aucune note.\n";
        return;
    }

    const auto [mini, maxi, moyenne, validees] =
        calculerStatistiques(notes);

    std::cout << "Minimum : " << mini << '\n';
    std::cout << "Maximum : " << maxi << '\n';
    std::cout << "Moyenne : " << moyenne << '\n';
    std::cout << "Notes validees : " << validees << '\n';
}
[[nodiscard]] int afficherMenu()
{
    std::cout << "\n=== Carnet de notes ===\n";
    std::cout << "1. Ajouter une note\n";
    std::cout << "2. Afficher les notes\n";
    std::cout << "3. Modifier une note\n";
    std::cout << "4. Supprimer une note\n";
    std::cout << "5. Trier les notes\n";
    std::cout << "6. Statistiques\n";
    std::cout << "7. Appliquer un bonus\n";
    std::cout << "0. Quitter\n";

    return uin::lireEntier("Votre choix : ", 0, 7);
}
}// namespace carnet


