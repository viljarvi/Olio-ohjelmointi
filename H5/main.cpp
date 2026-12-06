#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"

int main()
{
    // Osoitin
    int a = 5;
    std::cout << "a:n arvo on: " << a << " ja osoite on: " << &a << std::endl;

    int *pointerA = &a;
    std::cout << "Pointterin osoittama osoite on: " << pointerA << std::endl;
    std::cout << "Pointterin osoittaman muistipaikan arvo on: " << *pointerA << std::endl;

    // Referenssi
    int &refA = a;
    std::cout << "refA osoittaa osoitteeseen on: " << &refA << std::endl;
    std::cout << "refA:n osoittaman muistipaikan arvo on: " << refA << std::endl;
    std::cout << std::endl;

    // Kokeilut muuttujalla b
    int b = 6;
    refA = b;           // EI sido refA:ta muuttujaan b, vaan kopioi b:n arvon a:han
    std::cout << "refA = b jalkeen a:n arvo on: " << a << std::endl;
    pointerA = &b;       // osoittimen voi ohjata uudelle osoitteelle
    std::cout << "pointerA osoittaa nyt b:hen, arvo on: " << *pointerA << std::endl;
    std::cout << "a:n arvo on yha: " << a << std::endl;
    std::cout << std::endl;

    // Olio argumenttina (kopio)
    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    std::cout << "objB: " << objB.getInfo() << std::endl;
    std::cout << "objA1: " << objA1.getBinfo() << std::endl;

    // Referenssi argumenttina
    ClassB &refB = objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    std::cout << "objB: " << objB.getInfo() << std::endl;
    std::cout << "objA2 " << objA2.getBinfo() << std::endl;
    std::cout << std::endl;

    return 0;
}