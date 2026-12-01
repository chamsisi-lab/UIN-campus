#include "uincampus/traceur.hpp"
#include <vector>

int main()
{
    std::vector<Traceur> v;

    v.emplace_back("A");
    v.emplace_back("B");
    v.emplace_back("C");
}

