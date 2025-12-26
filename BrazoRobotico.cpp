#include <iostream>
#include "BrazoRobotico.h"

using namespace std;

BrazoRobotico::BrazoRobotico(double x_inicial, double y_inicial, double z_inicial, bool sujetando_inicial)
{
    x = x_inicial;
    y = y_inicial;
    z = z_inicial;
    sujetando = sujetando_inicial;
}

double BrazoRobotico::getX() const { return x; }
double BrazoRobotico::getY() const { return y; }
double BrazoRobotico::getZ() const { return z; }
bool BrazoRobotico::estaSujetando() const { return sujetando; }

void BrazoRobotico::coger()
{
    if (!sujetando) {
        sujetando = true;
        cout << "El brazo ha cogido un objeto.\n";
    } else {
        cout << "El brazo ya estaba sujetando un objeto.\n";
    }
}

void BrazoRobotico::soltar()
{
    if (sujetando) {
        sujetando = false;
        cout << "El brazo ha soltado el objeto.\n";
    } else {
        cout << "El brazo no estaba sujetando nada.\n";
    }
}

void BrazoRobotico::mover(double nuevoX, double nuevoY, double nuevoZ)
{
    x = nuevoX;
    y = nuevoY;
    z = nuevoZ;
    cout << "Brazo movido a (" << x << ", " << y << ", " << z << ").\n";
}

