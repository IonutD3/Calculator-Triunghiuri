
# Calculator de Triunghiuri

## 🇷🇴 Română

### 1. Descrierea proiectului

Calculator de Triunghiuri este o aplicatie dezvoltata in C++, care utilizeaza principiile programarii orientate pe obiecte (Object-Oriented Programming).

Aplicatia permite verificarea validitatii unui triunghi, calcularea perimetrului si ariei, identificarea tipului triunghiului si verificarea proprietatii de triunghi dreptunghic.

Proiectul a fost realizat pentru exersarea conceptelor fundamentale din C++, organizarea codului in mai multe fisiere, validarea datelor si implementarea testelor automate.

## 2. Functionalitati

Aplicatia ofera urmatoarele functionalitati:

- Verificarea validitatii laturilor unui triunghi.
- Verificarea inegalitatii triunghiului.
- Calcularea perimetrului.
- Calcularea ariei folosind formula lui Heron.
- Identificarea triunghiurilor echilaterale.
- Identificarea triunghiurilor isoscele.
- Identificarea triunghiurilor scalene.
- Verificarea triunghiurilor dreptunghice.
- Acceptarea valorilor numerice zecimale.
- Validarea valorilor introduse de utilizator.
- Gestionarea exceptiilor si a depasirilor numerice.
- Testarea automata a functionalitatilor.

## 3. Tehnologii utilizate

- Limbaj de programare: C++
- Standard: C++11
- Programare orientata pe obiecte (OOP)
- STL (Standard Template Library)
- Biblioteca standard pentru operatii matematice
- Testare automata fara dependinte externe

## 4. Concepte C++ implementate

### Programare orientata pe obiecte

Proiectul utilizeaza o clasa numita `Triunghi`, care gestioneaza cele trei laturi si operatiile geometrice.

### Incapsulare

Atributele clasei sunt declarate `private`, iar accesul la functionalitati este realizat prin metode publice.

```cpp
class Triunghi
{
private:
    double l1, l2, l3;

public:
    Triunghi(double a, double b, double c);

    double calculeazaPerimetru() const;
    double calculeazaArie() const;
};
```

### Separarea interfetei de implementare

Declaratia clasei este pastrata in fisierul `Triunghi.h`, iar implementarea metodelor se afla in fisierul `Triunghi.cpp`.

Aceasta organizare permite separarea responsabilitatilor si imbunatateste mentenabilitatea codului.

### Tratarea exceptiilor

Metodele care necesita un triunghi valid verifica datele si utilizeaza exceptii pentru situatiile invalide.

```cpp
if (!verificareTriunghi())
{
    throw invalid_argument(
        "Laturile nu pot forma un triunghi."
    );
}
```

### Operatii matematice

Perimetrul este calculat prin suma celor trei laturi.

Aria este calculata folosind formula lui Heron:

A = sqrt(p * (p-a) * (p-b) * (p-c))

unde:
- a, b, c reprezinta lungimile laturilor;
- p reprezinta semiperimetrul.

Verificarea triunghiului dreptunghic utilizeaza teorema lui Pitagora.

### Precizia numerica

Pentru compararea valorilor de tip `double` este utilizata o toleranta numerica, evitandu-se comparatiile directe ale numerelor reale.

## 5. Structura proiectului

```text
Calculator-Triunghiuri/
│
├── include/
│   └── Triunghi.h
│
├── src/
│   ├── Triunghi.cpp
│   └── main.cpp
│
├── test/
│   └── teste.cpp
│
└── README.md
```

### Descrierea fisierelor

- `Triunghi.h` - declaratia clasei si a metodelor.
- `Triunghi.cpp` - implementarea logicii geometrice.
- `main.cpp` - interfata in consola si interactiunea cu utilizatorul.
- `teste.cpp` - teste automate pentru verificarea functionalitatilor.
- `README.md` - documentatia proiectului.

## 6. Cerinte de sistem

Pentru compilarea si executarea proiectului sunt necesare:

- Un compilator C++ compatibil cu C++11 sau mai nou.
- GCC, MinGW sau un compilator echivalent.
- Un terminal sau un mediu de dezvoltare C++.

Nu sunt necesare biblioteci externe.

## 7. Compilarea si rularea aplicatiei

### Linux / macOS

Din directorul principal al proiectului:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic \ -Iinclude src/main.cpp src/Triunghi.cpp \ -o calculator
```

Executarea aplicatiei:

```bash
./calculator
```

### Windows (MinGW)

Compilarea aplicatiei:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic -Iinclude src/main.cpp src/Triunghi.cpp -o calculator.exe
```

Executarea aplicatiei:

```bash
calculator.exe
```

## 8. Testare automata

Proiectul include un fisier separat pentru testarea automata a metodelor clasei `Triunghi`.

Testele sunt independente de aplicatia principala si nu necesita instalarea unui framework extern.

### Compilarea testelor

Linux / macOS:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic \ -Iinclude test/teste.cpp src/Triunghi.cpp \ -o teste
```

Windows:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic -Iinclude test/teste.cpp src/Triunghi.cpp -o teste.exe
```

### Executarea testelor

Linux / macOS:

```bash
./teste
```

Windows:

```bash
teste.exe
```

### Cazuri de testare

Testele verifica urmatoarele situatii:

| Caz de testare | Rezultat asteptat |
|---|---|
| Triunghi dreptunghic 3, 4, 5 | Valid |
| Triunghi echilateral 5, 5, 5 | Echilateral |
| Triunghi isoscel 5, 5, 6 | Isoscel |
| Triunghi scalen 4, 5, 6 | Scalen |
| Laturi zecimale | Calcul corect |
| Laturi foarte mici | Valid |
| Latura egala cu zero | Invalid |
| Laturi negative | Invalid |
| Inegalitatea triunghiului incalcata | Invalid |
| Triunghi degenerat | Invalid |
| Valoare infinita | Invalid |
| Valoare NaN | Invalid |
| Laturi aproape egale | Comparatie cu toleranta |
| Valori foarte mari | Detectarea depasirii numerice |

Fiecare test afiseaza rezultatul obtinut si contribuie la raportul final al testarii.

Programul de testare returneaza codul de iesire 0 daca toate testele au trecut si 1 daca exista teste esuate.

## 9. Exemplu de utilizare

Date introduse:

```text
Prima latura: 3
A doua latura: 4
A treia latura: 5
```

Rezultatul asteptat:

```text
========== REZULTATE ==========

Latura 1: 3.0000
Latura 2: 4.0000
Latura 3: 5.0000
Perimetrul: 12.0000
Aria: 6.0000
Tipul triunghiului: Scalen
Triunghi dreptunghic: DA

===============================
```

---

# Triangle Calculator

## 🇬🇧 English

### 1. Project Description

Triangle Calculator is a C++ application developed using Object-Oriented Programming (OOP) principles.

The application provides triangle validation, perimeter and area calculations, triangle type identification and right triangle detection.

The project was created to practice fundamental C++ concepts, source code organization, input validation and automated testing.

## 2. Features

The application provides the following features:

- Triangle side validation.
- Triangle inequality verification.
- Perimeter calculation.
- Area calculation using Heron's formula.
- Equilateral triangle identification.
- Isosceles triangle identification.
- Scalene triangle identification.
- Right triangle detection.
- Support for decimal values.
- User input validation.
- Exception handling and numerical overflow detection.
- Automated functionality testing.

## 3. Technologies Used

- Programming Language: C++
- Standard: C++11
- Object-Oriented Programming (OOP)
- STL (Standard Template Library)
- Standard mathematical library
- Automated testing without external dependencies

## 4. C++ Concepts Implemented

### Object-Oriented Programming

The project uses a class named `Triunghi`, which manages the three sides and geometric operations.

### Encapsulation

Class attributes are declared as `private`, while access to functionality is provided through public methods.

```cpp
class Triunghi
{
private:
    double l1, l2, l3;

public:
    Triunghi(double a, double b, double c);

    double calculeazaPerimetru() const;
    double calculeazaArie() const;
};
```

### Separation of Interface and Implementation

The class declaration is stored in `Triunghi.h`, while method implementations are located in `Triunghi.cpp`.

This organization separates responsibilities and improves code maintainability.

### Exception Handling

Methods requiring a valid triangle perform input validation and use exceptions to handle invalid situations.

```cpp
if (!verificareTriunghi())
{
    throw invalid_argument(
        "Laturile nu pot forma un triunghi."
    );
}
```

### Mathematical Operations

The perimeter is calculated by adding the three side lengths.

The area is calculated using Heron's formula:

A = sqrt(p * (p-a) * (p-b) * (p-c))

Where:
- a, b and c represent the side lengths;
- p represents the semi-perimeter.

Right triangle detection is implemented using the Pythagorean theorem.

### Numerical Precision

A numerical tolerance is used when comparing `double` values, avoiding direct floating-point equality comparisons.

## 5. Project Structure

```text
Calculator-Triunghiuri/
│
├── include/
│   └── Triunghi.h
│
├── src/
│   ├── Triunghi.cpp
│   └── main.cpp
│
├── test/
│   └── teste.cpp
│
└── README.md
```

### File Description

- `Triunghi.h` - class and method declarations.
- `Triunghi.cpp` - geometric logic implementation.
- `main.cpp` - console interface and user interaction.
- `teste.cpp` - automated tests for functionality verification.
- `README.md` - project documentation.

## 6. System Requirements

The following tools are required to compile and run the project:

- A C++ compiler compatible with C++11 or newer.
- GCC, MinGW or an equivalent compiler.
- A terminal or C++ development environment.

No external libraries are required.

## 7. Building and Running the Application

### Linux / macOS

From the project's root directory:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic \ -Iinclude src/main.cpp src/Triunghi.cpp \ -o calculator
```

Run the application:

```bash
./calculator
```

### Windows (MinGW)

Compile the application:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic -Iinclude src/main.cpp src/Triunghi.cpp -o calculator.exe
```

Run the application:

```bash
calculator.exe
```

## 8. Automated Testing

The project includes a separate test file for automated verification of the `Triunghi` class.

The tests are independent of the main application and do not require an external testing framework.

### Building the Tests

Linux / macOS:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic \ -Iinclude test/teste.cpp src/Triunghi.cpp \ -o teste
```

Windows:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic -Iinclude test/teste.cpp src/Triunghi.cpp -o teste.exe
```

### Running the Tests

Linux / macOS:

```bash
./teste
```

Windows:

```bash
teste.exe
```

### Test Coverage

The automated tests cover the following scenarios:

| Test case | Expected result |
|---|---|
| Right triangle 3, 4, 5 | Valid |
| Equilateral triangle 5, 5, 5 | Equilateral |
| Isosceles triangle 5, 5, 6 | Isosceles |
| Scalene triangle 4, 5, 6 | Scalene |
| Decimal side lengths | Correct calculation |
| Very small side lengths | Valid |
| Zero side length | Invalid |
| Negative side lengths | Invalid |
| Triangle inequality violation | Invalid |
| Degenerate triangle | Invalid |
| Infinite value | Invalid |
| NaN value | Invalid |
| Nearly equal side lengths | Tolerance-based comparison |
| Very large values | Numerical overflow detection |

Each test displays its result and contributes to the final testing report.

The test program returns exit code 0 if all tests pass and exit code 1 if at least one test fails.

## 9. Usage Example

Input:

```text
First side: 3
Second side: 4
Third side: 5
```

Expected output:

```text
========== REZULTATE ==========

Latura 1: 3.0000
Latura 2: 4.0000
Latura 3: 5.0000
Perimetrul: 12.0000
Aria: 6.0000
Tipul triunghiului: Scalen
Triunghi dreptunghic: DA

===============================
```

---

## 👤 Autor / Author

**IonutD**

