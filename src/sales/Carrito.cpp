#include "Carrito.h"

Carrito::Carrito()
{
    precio = 0.0;
    codigo = "?";
    cantidad = 0;
    porcentaje = 0.0;
}

Carrito::Carrito(double _precio, string _codigo, int _cant, double porcen)
{
    this->precio = _precio;
    this->codigo = _codigo;
    this->cantidad = _cant;
    this->porcentaje = porcen;
}

Carrito::~Carrito() {}

double Carrito::costo() const
{
    return precio * cantidad + ((precio * cantidad) * porcentaje);
}

int Carrito::getCantidad() const
{
    return cantidad;
}

bool Carrito::guardarEnArchivo(ofstream &file) const
{
    file << "Codigo: " << codigo << endl;
    file << "Porcentaje: " << porcentaje << endl;
    file << "Precio: " << precio << endl;
    file << "Cantidad: " << cantidad << ',' << '$' << endl
         << endl;

    return true;
}

string Carrito::toString() const
{
    stringstream x;

    x << "|" << setw(9) << cantidad << "|" << setw(12) << codigo << "|" << setw(9) << precio << "$|" << endl;

    return x.str();
}
