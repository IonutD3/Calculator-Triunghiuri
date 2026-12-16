
#include <iostream>
#include <sstream>
#include <string>
#include <limits>
#include <cmath>
#include <cctype>
#include <iomanip>
#include <stdexcept>

#include "../include/Triunghi.h"

using namespace std;

// Citeste o valoare numerica valida
bool citesteNumar(const string& mesaj, double& valoare)
{
    string linie;

    while (true)
    {
        cout << mesaj;

        if (!getline(cin, linie))
            return false;

        istringstream flux(linie);
        char caracterSuplimentar;

        if ((flux >> valoare) &&
            !(flux >> caracterSuplimentar) &&
            isfinite(valoare))
        {
            return true;
        }

        cout << "Eroare: Introduceti o singura valoare numerica valida!\n";
    }
}

// Citeste optiunea utilizatorului
bool citesteOptiune(char& optiune)
{
    string linie;

    while (true)
    {
        cout << "\nDoriti sa calculati un alt triunghi? (D/N): ";

        if (!getline(cin, linie))
            return false;

        if (linie.size() == 1)
        {
            optiune = static_cast<char>(
                toupper(static_cast<unsigned char>(linie[0]))
            );

            if (optiune == 'D' || optiune == 'N')
                return true;
        }

        cout << "Eroare: Introduceti doar D sau N!\n";
    }
}

int main()
{
    double a, b, c;
    char optiune = 'D';

    cout << fixed << setprecision(4);

    cout << "====================================\n";
    cout << "       CALCULATOR DE TRIUNGHIURI\n";
    cout << "====================================\n";

    do
    {
        cout << "\nIntroduceti laturile triunghiului:\n";

        if (!citesteNumar("Prima latura: ", a))
            break;

        if (!citesteNumar("A doua latura: ", b))
            break;

        if (!citesteNumar("A treia latura: ", c))
            break;

        try
        {
            Triunghi triunghi(a, b, c);

            triunghi.afisareInformatii();
        }
        catch (const invalid_argument& eroare)
        {
            cout << "\nEroare: " << eroare.what() << endl;
        }
        catch (const overflow_error& eroare)
        {
            cout << "\nEroare: " << eroare.what() << endl;
        }

        if (!citesteOptiune(optiune))
            break;

    } while (optiune == 'D');

    cout << "\nMultumesc pentru utilizare!\n";

    return 0;
}
