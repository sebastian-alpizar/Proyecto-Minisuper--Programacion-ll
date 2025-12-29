#include "Decorador.h"

Decorador::Decorador()
{
    precio = 0;
    codigo = "?";
    compra = nullptr;
    cantidad = 0;
    porcentaje = 0.0;
}

Decorador::Decorador(double _precio, string _codigo, int cant, CompraAbstract* _compra, double porcen)
{
    this->precio = _precio;
    this->codigo = _codigo;
    this->compra = _compra;
    this->cantidad = cant;
    this->porcentaje = porcen;
}

Decorador::~Decorador()
{
}

double Decorador::costo() const
{
    return (this->precio * cantidad) + ((this->precio * cantidad) * porcentaje) + compra->costo();
}

int Decorador::getCantidad() const
{
    return cantidad;
}

double Decorador::getPrecio() const
{
    return precio;
}

string Decorador::getCodigo() const
{
    return codigo;
}

CompraAbstract* Decorador::getCompra()
{
    return compra;
}

bool Decorador::guardarEnArchivo(ofstream& file) const
{
    file << "Codigo: " << codigo << endl;
    file << "Porcentaje: " << porcentaje << endl;
    file << "Precio: " << precio << endl;
    file << "Cantidad: " << cantidad << endl << endl;
    compra->guardarEnArchivo(file);

    return true;
}

string Decorador::toString() const
{
    stringstream x;

    x << "|" << setw(9) << cantidad << "|" << setw(12) << codigo << "|" << setw(9) << precio << "$|" << endl;
    x << compra->toString();

    return x.str();
}