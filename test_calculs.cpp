#include "uincampus/calculs.hpp"
#include <iostream>
#include <vector>

int main()
{
    const std::vector<double> notes{12.0, 15.0, 9.0};

    std::cout << "Moyenne : " << uin::moyenne(notes) << '\n';
    std::cout << "Note valide : " << std::boolalpha
              << uin::estValide(15.0) << '\n';

    return 0;
}
