#include "uincampus/calculs.hpp"

namespace uin {

double moyenne(const std::vector<double>& notes)
{
    double somme = 0.0;

    for (const double n : notes) {
        somme += n;
    }

    return somme / static_cast<double>(notes.size());
}

bool estValide(double note)
{
    return note >= 0.0 && note <= 20.0;
}

}

