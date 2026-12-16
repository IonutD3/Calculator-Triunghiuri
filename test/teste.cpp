
#include <iostream>
#include <cmath>
#include <limits>
#include <string>
#include <stdexcept>
#include <algorithm>

#include "../include/Triunghi.h"

using namespace std;

int testeTrecute = 0;
int testeEsuate = 0;

// Compara doua valori reale folosind o toleranta
bool valoriAproapeEgale(double a, double b)
{
    const double toleranta = 1e-8;

    return abs(a - b) <= toleranta *
           max(1.0, max(abs(a), abs(b)));
}

// Verifica daca o conditie este adevarata
void verificaTest(const string& nume, bool rezultat)
{
    if (rezultat)
    {
        cout << "[TRECUT] " << nume << endl;
        testeTrecute++;
    }
    else
    {
        cout << "[ESUAT] " << nume << endl;
        testeEsuate++;
    }
}

// Verifica daca o functie arunca o exceptie
void verificaExceptie(const string& nume, Triunghi& triunghi)
{
    bool exceptieGenerata = false;

    try
    {
        triunghi.calculeazaArie();
    }
    catch (const invalid_argument&)
    {
        exceptieGenerata = true;
    }

    verificaTest(nume, exceptieGenerata);
}

// Verifica daca o functie arunca o exceptie de depasire numerica
void verificaDepasire(const string& nume, Triunghi& triunghi)
{
    bool exceptieGenerata = false;

    try
    {
        triunghi.calculeazaPerimetru();
    }
    catch (const overflow_error&)
    {
        exceptieGenerata = true;
    }

    verificaTest(nume, exceptieGenerata);
}

int main()
{
    cout << "====================================\n";
    cout << "       TESTE AUTOMATE - TRIUNGHI\n";
    cout << "====================================\n\n";

    // TEST 1 - Triunghi dreptunghic
    Triunghi t1(3, 4, 5);

    verificaTest("Triunghiul 3, 4, 5 este valid",
                 t1.verificareTriunghi());

    verificaTest("Perimetrul triunghiului este 12",
                 valoriAproapeEgale(t1.calculeazaPerimetru(), 12));

    verificaTest("Aria triunghiului este 6",
                 valoriAproapeEgale(t1.calculeazaArie(), 6));

    verificaTest("Triunghiul este dreptunghic",
                 t1.esteDreptunghic());

    verificaTest("Triunghiul este scalen",
                 t1.tipTriunghi() == "Scalen");


    // TEST 2 - Triunghi echilateral
    Triunghi t2(5, 5, 5);

    verificaTest("Triunghiul echilateral este valid",
                 t2.verificareTriunghi());

    verificaTest("Identificare triunghi echilateral",
                 t2.tipTriunghi() == "Echilateral");

    verificaTest("Triunghiul echilateral nu este dreptunghic",
                 !t2.esteDreptunghic());


    // TEST 3 - Triunghi isoscel
    Triunghi t3(5, 5, 6);

    verificaTest("Identificare triunghi isoscel",
                 t3.tipTriunghi() == "Isoscel");


    // TEST 4 - Triunghi scalen
    Triunghi t4(4, 5, 6);

    verificaTest("Identificare triunghi scalen",
                 t4.tipTriunghi() == "Scalen");


    // TEST 5 - Laturi introduse in alta ordine
    Triunghi t5(5, 3, 4);

    verificaTest("Triunghi dreptunghic cu laturi in alta ordine",
                 t5.esteDreptunghic());


    // TEST 6 - Valori zecimale
    Triunghi t6(1.5, 2.0, 2.5);

    verificaTest("Triunghiul cu laturi zecimale este valid",
                 t6.verificareTriunghi());

    verificaTest("Calcul corect al ariei pentru valori zecimale",
                 valoriAproapeEgale(t6.calculeazaArie(), 1.5));


    // TEST 7 - Laturi foarte mici
    Triunghi t7(0.0001, 0.0001, 0.0001);

    verificaTest("Accepta laturi foarte mici",
                 t7.verificareTriunghi());


    // TEST 8 - Latura egala cu zero
    Triunghi t8(0, 4, 5);

    verificaTest("Respinge latura egala cu zero",
                 !t8.verificareLaturi());

    verificaExceptie("Respinge calculul ariei pentru laturi invalide", t8);


    // TEST 9 - Laturi negative
    Triunghi t9(-3, 4, 5);

    verificaTest("Respinge laturile negative",
                 !t9.verificareLaturi());


    // TEST 10 - Laturi care nu formeaza triunghi
    Triunghi t10(2, 3, 8);

    verificaTest("Respinge laturile care nu formeaza triunghi",
                 !t10.verificareTriunghi());


    // TEST 11 - Triunghi degenerat
    Triunghi t11(1, 2, 3);

    verificaTest("Respinge triunghiul degenerat",
                 !t11.verificareTriunghi());


    // TEST 12 - Valoare infinita
    Triunghi t12(
        numeric_limits<double>::infinity(), 4, 5
    );

    verificaTest("Respinge valoarea infinita",
                 !t12.verificareLaturi());


    // TEST 13 - Valoare NaN
    Triunghi t13(
        numeric_limits<double>::quiet_NaN(), 4, 5
    );

    verificaTest("Respinge valoarea NaN",
                 !t13.verificareLaturi());


    // TEST 14 - Laturi aproape egale
    Triunghi t14(5.0, 5.0 + 1e-10, 7.0);

    verificaTest("Identifica laturile aproape egale",
                 t14.tipTriunghi() == "Isoscel");


    // TEST 15 - Triunghi echilateral cu valori zecimale
    Triunghi t15(2.5, 2.5, 2.5);

    verificaTest("Identifica triunghi echilateral zecimal",
                 t15.tipTriunghi() == "Echilateral");


    // TEST 16 - Triunghi cu valori foarte mari
    Triunghi t16(1e308, 1e308, 1e308);

    verificaDepasire("Detecteaza depasirea la calculul perimetrului", t16);


    // REZULTATE FINALE
    cout << "\n====================================\n";
    cout << "          REZULTATE TESTE\n";
    cout << "====================================\n";

    cout << "Teste trecute: " << testeTrecute << endl;
    cout << "Teste esuate: " << testeEsuate << endl;

    cout << "Total teste: "
         << testeTrecute + testeEsuate << endl;

    if (testeEsuate == 0)
    {
        cout << "\nTOATE TESTELE AU TRECUT CU SUCCES!\n";
    }
    else
    {
        cout << "\nATENTIE! UNELE TESTE AU ESUAT!\n";
    }

    cout << "====================================\n";

    return (testeEsuate == 0) ? 0 : 1;
}
