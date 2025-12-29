#include "Factura.h"

Factura::Factura() : compra{nullptr}, cedula{"?"}, numero{"?"}
{
}

Factura::~Factura() {}

Factura::Factura(CompraAbstract *_compra, string _cedula, string num) : compra{_compra}, cedula{_cedula}, numero{num}
{
}

string Factura::getCedula() const
{
    return cedula;
}

string Factura::getCodigo()
{
    return numero;
}

double Factura::calculaIva() const
{
    return calculaSubtotal() * 0.13;
}

double Factura::calculaSubtotal() const
{
    return compra->costo();
}

double Factura::calculaTotal() const
{
    return calculaSubtotal() + calculaIva();
}

bool Factura::guardarEnArchivo(ofstream &file) const
{
    file << "Numero: " << numero << endl;
    file << "Cedula: " << cedula << endl;
    compra->guardarEnArchivo(file);

    return true;
}

string Factura::toString() const
{
    stringstream x;

    x << " FACTURA #" << numero << endl;
    x << " CLIENTE: " << getCedula() << endl;
    x << "|  CANT   |  CONCEPTO  |  PRECIO  |" << endl;
    x << compra->toString() << endl;
    x << "| TOTAL BRUTO |     IVA     |    TOTAL    |" << endl;
    x << "|" << setw(12) << calculaSubtotal() << "$|" << setw(12) << calculaIva() << "$|" << setw(12) << calculaTotal() << "$|" << endl
      << endl;

    return x.str();
}