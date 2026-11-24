import regles;
#include <iostream>

int main()
{
    double note = 15.0;

    if (uin::estNoteValide(note)) {
        std::cout << "Note valide !" << '\n';
    } else {
        std::cout << "Note invalide !" << '\n';
    }

    return 0;
}

