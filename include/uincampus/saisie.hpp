#pragma once

#include <string>
#include <string_view>

namespace uin {

int lireNombreEtudiants();
int lireEntier(std::string_view message, int minimum, int maximum);


double lireNote(int numeroEtudiant);
double lireNote(std::string_view message);

std::string lireTexte(std::string_view message);

}

