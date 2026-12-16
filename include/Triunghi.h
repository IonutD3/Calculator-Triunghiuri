
#ifndef TRIUNGHI_H
#define TRIUNGHI_H

#include <string>

class Triunghi
{
private:
    double l1, l2, l3;

    // Compara doua numere reale folosind o toleranta relativa
    static bool valoriEgale(double a, double b);

    // Verifica daca triunghiul este valid si arunca exceptie daca nu este
    void verificaValiditatea() const;

public:
    // Constructor
    Triunghi(double a, double b, double c);

    // Verifica daca laturile sunt pozitive si finite
    bool verificareLaturi() const;

    // Verifica daca laturile pot forma un triunghi
    bool verificareTriunghi() const;

    // Calculeaza perimetrul
    double calculeazaPerimetru() const;

    // Calculeaza aria folosind formula lui Heron
    double calculeazaArie() const;

    // Verifica daca triunghiul este dreptunghic
    bool esteDreptunghic() const;

    // Identifica tipul triunghiului dupa lungimea laturilor
    std::string tipTriunghi() const;

    // Afiseaza informatiile despre triunghi
    void afisareInformatii() const;
};

#endif
