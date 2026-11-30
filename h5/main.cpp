#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"

using namespace std;

int main()
{
    int a = 5;

    cout << "a:n arvo on: " << a << endl;
    cout << "a:n osoite on: " << &a << endl;

    int *pointerA = &a;

    cout << "Pointerin osoittama osoite on: "
         << pointerA << endl;

    cout << "Pointerin osoittaman muistipaikan arvo on: "
         << *pointerA << endl;

    int &refA = a;

    cout << "refA osoittaa osoitteeseen: "
         << &refA << endl;

    cout << "refA:n osoittaman muistipaikan arvo on: "
         << refA << endl;

    int b = 6;

    refA = b;

    cout << "a:n arvo on: " << a << endl;
    cout << "b:n arvo on: " << b << endl;
    pointerA = &b;

    cout << "Pointerin osoite on: "
         << pointerA << endl;

    cout << "Pointerin arvo on: "
         << *pointerA << endl;

    ClassB objB;

    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);

    objA1.setBinfo("Olion objA1 asettama info");

    cout << endl;

    cout << "objB: "
         << objB.getInfo() << endl;

    cout << "objA1: "
         << objA1.getBinfo() << endl;
    ClassB &refB = objB;

    ClassA2 objA2(refB);

    objA2.setBinfo("Olion Agr asettama info");

    cout << endl;

    cout << "objB: "
         << objB.getInfo() << endl;

    cout << "objA2: "
         << objA2.getBinfo() << endl;

    return 0;
}
