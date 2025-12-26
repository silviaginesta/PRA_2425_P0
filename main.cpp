#include <iostream>
#include "BrazoRobotico.h"

using namespace std;

int main()
{
    // Crear brazo en (0,0,0) sin sujetar nada
    BrazoRobotico brazo(0.0, 0.0, 0.0, false);

    cout << "Posición inicial: (" 
         << brazo.getX() << ", " 
         << brazo.getY() << ", " 
         << brazo.getZ() << ")\n";

    // Mover el brazo
    brazo.mover(1.0, 2.0, 3.0);

    // Coger un objeto
    brazo.coger();

    // Mostrar estado final
    cout << "Posición final: (" 
         << brazo.getX() << ", " 
         << brazo.getY() << ", " 
         << brazo.getZ() << ")\n";
    cout << "¿Está sujetando? " << (brazo.estaSujetando() ? "Sí" : "No") << endl;

    return 0;
}

