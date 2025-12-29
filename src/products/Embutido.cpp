#include "Embutido.h"

Embutido::Embutido() : Carne(), marca{"?"}, empaque{nullptr} {}

Embutido::Embutido(string _codigo, string _nombreC, string _desc, double _precioC, int _cat, int _exis, int _lim, Fecha *_ingreso, bool _nacional, double _peso, Perecedero *_vence, string _nAnmial, string _pAnimal, string _marca, Empaque *_empaque) : Carne(_codigo, _nombreC, _desc, _precioC, _cat, _exis, _lim, _ingreso, _nacional, _peso, _vence, _nAnmial, _pAnimal), marca{_marca}, empaque{_empaque}
{
}

Embutido::~Embutido()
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
	if (!empaque)
	{
		delete empaque;
		empaque = nullptr;
	}
}

double Embutido::getPorcentaje() const
{
	return porcentaje->porcentajeGanancia(categoria);
}

string Embutido::getCodigo() const
{
	return codigo;
}

string Embutido::getNombreComercial() const
{
	return nombreComercial;
}

double Embutido::getPrecioCosto() const
{
	return precioCosto;
}

int Embutido::getCategoria()
{
	return categoria;
}

int Embutido::getExistencia()
{
	return existencia;
}

int Embutido::getLimite()
{
	return limite;
}

void Embutido::setPrecioCosto(double costo)
{
	precioCosto = costo;
}

void Embutido::setExistencia(int _existencia)
{
	existencia = _existencia;
}

bool Embutido::bajoExistencia()
{
	return *ingreso > *vence->getVencimiento();
}

bool Embutido::guardarEnArchivo(ofstream &archivo) const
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
	archivo << "Marca: " << marca << endl;
	archivo << "EmpaqueConTripa: " << empaque->getTripa() << endl;
	archivo << "NombreDelAnimal: " << nombreAnimal << endl;
	archivo << "ParteDelAnimal: " << parteAnimal << ',' << endl
			<< endl;

	return true;
}

string Embutido::toString() const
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
	x << "Empaque con tripa: " << std::boolalpha << empaque->getTripa() << endl;
	x << "Nombre del animal: " << nombreAnimal << endl;
	x << "Marca: " << marca << endl;
	x << "Parte del animal: " << parteAnimal << endl
	  << endl;

	return x.str();
}