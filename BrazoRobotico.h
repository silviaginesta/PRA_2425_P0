#ifndef BRAZOROBOTICO_H
#define BRAZOROBOTICO_H

class BrazoRobotico {
private:
    double x;
    double y;
    double z;
    bool sujetando;

public:
    // Constructor
    BrazoRobotico(double x_inicial, double y_inicial, double z_inicial, bool sujetando_inicial);

    // Métodos consultores (getters)
    double getX() const;
    double getY() const;
    double getZ() const;
    bool estaSujetando() const;

    // Acciones
    void coger();
    void soltar();
    void mover(double nuevoX, double nuevoY, double nuevoZ);
};

#endif

