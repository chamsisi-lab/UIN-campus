
#pragma once

#include <vector>

#include "uincampus/regles.hpp"

namespace carnet {
    struct Statistiques {
    double minimum{};
    double maximum{};
    double moyenne{};
    int nbValidees{};
};
enum class Ordre {
    Croissant,
    Decroissant
};
[[nodiscard]] Statistiques calculerStatistiques(const std::vector<double>& notes);

void appliquerBonus(std::vector<double>& notes, double bonus);

void trier(std::vector<double>& notes, Ordre ordre);

void afficher(const std::vector<double>& notes);

void ajouter(std::vector<double>& notes);

void modifier(std::vector<double>& notes);

void supprimer(std::vector<double>& notes);

void afficherStatistiques(const std::vector<double>& notes);

[[nodiscard]] int afficherMenu();

}

