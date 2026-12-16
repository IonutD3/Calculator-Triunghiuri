
#include "../include/Triunghi.h"

#include <iostream>
#include <cmath>
#include <algorithm>
#include <stdexcept>
#include <iomanip>

using namespace std;

// Constructor
Triunghi::Triunghi(double a, double b, double c)
{
    l1 = a;
    l2 = b;
    l3 = c;
}

// Compara doua valori reale folosind o toleranta relativa
bool Triunghi::valoriEgale(double a, double b)
{
    const double toleranta = 1e-9;

    return abs(a - b) <= toleranta *
           max(1.0, max(abs(a), abs(b)));
}

// Verifica daca laturile sunt pozitive si finite
bool Triunghi::verificareLaturi() const
{
    return isfinite(l1) &&
           isfinite(l2) &&
           isfinite(l3) &&
           l1 > 0 &&
           l2 > 0 &&
           l3 > 0;
}

// Verifica daca laturile pot forma un triunghi
bool Triunghi::verificareTriunghi() const
{
    if (!verificareLaturi())
        return false;

    // Ordonam laturile crescator
    double laturi[] = { l1, l2, l3 };

    sort(laturi, laturi + 3);

    // Verificam inegalitatea triunghiului
    // Forma aceasta evita adunarea directa a celor doua laturi
    return laturi[0] > laturi[2] - laturi[1];
}

// Verifica validitatea triunghiului si arunca exceptii
void Triunghi::verificaValiditatea() const
{
    if (!verificareLaturi())
    {
        throw invalid_argument(
            "Laturile trebuie sa fie pozitive si finite."
        );
    }

    if (!verificareTriunghi())
    {
        throw invalid_argument(
            "Laturile introduse nu pot forma un triunghi."
        );
    }
}

// Calculeaza perimetrul
double Triunghi::calculeazaPerimetru() const
{
    verificaValiditatea();

    double perimetru = l1 + l2 + l3;

    if (!isfinite(perimetru))
    {
        throw overflow_error("Perimetrul depaseste limita numerica.");
    }

    return perimetru;
}

// Calculeaza aria folosind formula lui Heron
double Triunghi::calculeazaArie() const
{
    verificaValiditatea();

    // Ordonam laturile descrescator
    double laturi[] = { l1, l2, l3 };

    sort(laturi, laturi + 3, greater<double>());

    double a = laturi[0];
    double b = laturi[1];
    double c = laturi[2];

    // Formula lui Heron, intr-o forma mai stabila numeric
    double factor1 = a + (b + c);
    double factor2 = c - (a - b);
    double factor3 = c + (a - b);
    double factor4 = a + (b - c);

    double produs = factor1 * factor2 *
                    factor3 * factor4;

    double arie = 0.25 * sqrt(produs);

    if (!isfinite(arie))
    {
        throw overflow_error("Aria depaseste limita numerica.");
    }

    return arie;
}

// Verifica daca triunghiul este dreptunghic
bool Triunghi::esteDreptunghic() const
{
    verificaValiditatea();

    double laturi[] = { l1, l2, l3 };

    sort(laturi, laturi + 3);

    double a = laturi[0];
    double b = laturi[1];
    double c = laturi[2];

    // Normalizam valorile pentru a evita depasirea numerica
    double factor = c;

    double cateta1 = a / factor;
    double cateta2 = b / factor;

    double suma = cateta1 * cateta1 +
                  cateta2 * cateta2;

    double toleranta = 1e-9;

    return abs(suma - 1.0) <= toleranta;
}

// Identifica tipul triunghiului dupa laturi
string Triunghi::tipTriunghi() const
{
    verificaValiditatea();

    bool egale12 = valoriEgale(l1, l2);
    bool egale23 = valoriEgale(l2, l3);
    bool egale13 = valoriEgale(l1, l3);

    if (egale12 && egale23)
        return "Echilateral";

    if (egale12 || egale23 || egale13)
        return "Isoscel";

    return "Scalen";
}

// Afiseaza toate informatiile despre triunghi
void Triunghi::afisareInformatii() const
{
    verificaValiditatea();

    cout << "\n========== REZULTATE ==========\n";

    cout << "Latura 1: " << l1 << endl;
    cout << "Latura 2: " << l2 << endl;
    cout << "Latura 3: " << l3 << endl;

    cout << "Perimetrul: "
         << calculeazaPerimetru() << endl;

    cout << "Aria: "
         << calculeazaArie() << endl;

    cout << "Tipul triunghiului: "
         << tipTriunghi() << endl;

    if (esteDreptunghic())
        cout << "Triunghi dreptunghic: DA\n";
    else
        cout << "Triunghi dreptunghic: NU\n";

    cout << "===============================\n";
}
