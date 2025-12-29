#include "Cliente.h"

Cliente::Cliente() : cedula{"?"}, cantCompras{0} {}

Cliente::Cliente(string ced, int cant)
{
    cedula = ced;
    cantCompras = cant;
}

int Cliente::getCantCompras()
{
    return cantCompras;
}

void Cliente::setCantCompras(int cantidad)
{
    cantCompras = cantidad;
}

string Cliente::getCodigo()
{
    return cedula;
}

Cliente::~Cliente() {}

bool Cliente::guardarEnArchivo(ofstream &file) const
{

    if (!file.is_open())
        return false;

    file << "Cedula: " << cedula << endl;
    file << "CantidadCompras: " << cantCompras << ',' << endl
         << endl;

    return false;
}

string Cliente::toString() const
{
    stringstream x;

    x << "Cedula: " << cedula << endl;
    x << "Cantidad de compras: " << cantCompras << endl
      << endl;

    return x.str();
}
