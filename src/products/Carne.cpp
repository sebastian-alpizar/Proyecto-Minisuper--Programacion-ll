#include "Carne.h"

Carne::Carne() : ProductoPerecedero(), nombreAnimal{"?"}, parteAnimal{"?"}
{
}

Carne::Carne(string _codigo, string _nombreC, string _desc, double _precioC, int _cat, int _exis, int _lim, Fecha *_ingreso, bool _nacional, double _peso, Perecedero *_vence, string _nAnmial, string _pAnimal) : ProductoPerecedero(_codigo, _nombreC, _desc, _precioC, _cat, _exis, _lim, _ingreso, _nacional, _peso, _vence), nombreAnimal{_nAnmial}, parteAnimal{_pAnimal}
{
}

Carne::~Carne()
{
}

string Carne::toString()
{
	stringstream x;

	x << "Codigo: " << codigo << endl;
	x << "Nombre comercial: " << nombreComercial << endl;
	x << "Descripcion: " << descripcion << endl;
	x << "Precio costo: " << precioCosto << endl;
	x << "Categoria: " << categoria << endl;
	x << "En existencia: " << existencia << endl;
	x << "Limite: " << limite << endl;
	x << "Nacional: " << std::boolalpha << nacional << endl;
	x << "Peso: " << peso << endl;
	x << "Fecha ingreso: " << ingreso << endl;
	x << "Fecha vencimiento: " << vence->getVencimiento() << endl;
	x << "Porcentaje: " << getPorcentaje() << endl;
	x << "Nombre del animal: " << nombreAnimal << endl;
	x << "Parte del animal: " << parteAnimal << endl;

	return x.str();
}