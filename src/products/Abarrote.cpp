#include "Abarrote.h"

Abarrote::Abarrote() : ProductoPerecedero(), empresaNombre{"?"} {}

Abarrote::Abarrote(string _codigo, string _nombreC, string _desc, double _precioC, int _cat, int _exis, int _lim, Fecha *_ingreso, bool _nacional, double _peso, Perecedero *_vence, string _empresaN) : ProductoPerecedero(_codigo, _nombreC, _desc, _precioC, _cat, _exis, _lim, _ingreso, _nacional, _peso, _vence)
{
	empresaNombre = _empresaN;
}

Abarrote::~Abarrote()
{
	if (!ingreso)
	{
		delete ingreso;
		ingreso = nullptr;
	}
	if (!vence)
	{
		delete vence;
		vence = nullptr;
	}
}

double Abarrote::getPorcentaje() const
{
	return porcentaje->porcentajeGanancia(categoria);
}

string Abarrote::getCodigo() const
{
	return codigo;
}

string Abarrote::getNombreComercial() const
{
	return nombreComercial;
}

double Abarrote::getPrecioCosto() const
{
	return precioCosto;
}

int Abarrote::getCategoria()
{
	return categoria;
}

int Abarrote::getExistencia()
{
	return existencia;
}

int Abarrote::getLimite()
{
	return limite;
}

void Abarrote::setPrecioCosto(double costo)
{
	precioCosto = costo;
}

void Abarrote::setExistencia(int _existencia)
{
	existencia = _existencia;
}

bool Abarrote::bajoExistencia()
{
	return *ingreso > *vence->getVencimiento();
}

bool Abarrote::guardarEnArchivo(ofstream &archivo) const
{

	archivo << "Categoria: " << categoria << endl;
	archivo << "Codigo: " << codigo << endl;
	archivo << "NombreComercial: " << nombreComercial << endl;
	archivo << "Descripcion: " << descripcion << endl;
	archivo << "PrecioCosto: " << precioCosto << endl;
	archivo << "EnExistencia: " << existencia << endl;
	archivo << "Limite: " << limite << endl;
	archivo << "FechaIngreso: " << ingreso << endl;
	archivo << "FechaVencimiento: " << vence->getVencimiento() << endl;
	archivo << "Nacional: " << nacional << endl;
	archivo << "Peso: " << peso << endl;
	archivo << "NombreDeEmpresa: " << empresaNombre << ',' << endl
			<< endl;

	return true;
}

string Abarrote::toString() const
{
	stringstream x;

	x << "Codigo: " << codigo << endl;
	x << "Nombre comercial: " << nombreComercial << endl;
	x << "Descripcion: " << descripcion << endl;
	x << "Precio costo: " << precioCosto << " $" << endl;
	x << "Categoria: " << categoria << endl;
	x << "En existencia: " << existencia << endl;
	x << "Limite: " << limite << endl;
	x << "Nacional: " << std::boolalpha << nacional << endl;
	x << "Peso: " << peso << " kg" << endl;
	x << "Fecha ingreso: " << ingreso << endl;
	x << "Fecha vencimiento: " << vence->getVencimiento() << endl;
	x << "Nombre de Empresa: " << empresaNombre << endl
	  << endl;

	return x.str();
}