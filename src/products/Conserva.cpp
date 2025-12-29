#include "Conserva.h"

Conserva::Conserva()
{
	codigo = "?";
	nombreComercial = "?";
	descripcion = "?";
	precioCosto = 0.0;
	categoria = 0;
	existencia = 0;
	limite = 0;
	ingreso = new Fecha();
}

Conserva::Conserva(string _codigo, string _nombreC, string _desc, double _precioC, int _cat, int _exis, int _lim, Fecha *_ingreso, bool _conserva)
{
	codigo = _codigo;
	nombreComercial = _nombreC;
	descripcion = _desc;
	precioCosto = _precioC;
	categoria = _cat;
	existencia = _exis;
	limite = _lim;
	ingreso = _ingreso;
	conserva = _conserva;
}

Conserva::~Conserva()
{
	if (!ingreso)
	{
		delete ingreso;
		ingreso = nullptr;
	}
}

double Conserva::getPorcentaje() const
{
	return porcentaje->porcentajeGanancia(categoria);
}

string Conserva::getCodigo() const
{
	return codigo;
}

string Conserva::getNombreComercial() const
{
	return nombreComercial;
}

int Conserva::getCategoria()
{
	return categoria;
}

int Conserva::getExistencia()
{
	return existencia;
}

int Conserva::getLimite()
{
	return limite;
}

double Conserva::getPrecioCosto() const
{
	return precioCosto;
}

void Conserva::setPrecioCosto(double costo)
{
	precioCosto = costo;
}

void Conserva::setExistencia(int _existencia)
{
	existencia = _existencia;
}

bool Conserva::guardarEnArchivo(ofstream &archivo) const
{
	archivo << "Categoria: " << categoria << endl;
	archivo << "Codigo: " << codigo << endl;
	archivo << "NombreComercial: " << nombreComercial << endl;
	archivo << "Descripcion: " << descripcion << endl;
	archivo << "PrecioCosto: " << precioCosto << endl;
	archivo << "EnExistencia: " << existencia << endl;
	archivo << "Limite: " << limite << endl;
	archivo << "FechaIngreso: " << ingreso << endl;
	archivo << "EnConserva: " << conserva << ',' << endl
			<< endl;

	return true;
}

bool Conserva::bajoExistencia()
{
	return false;
}

string Conserva::toString() const
{
	stringstream x;

	x << "Codigo: " << codigo << endl;
	x << "Nombre comercial: " << nombreComercial << endl;
	x << "Descripcion: " << descripcion << endl;
	x << "Precio costo: " << precioCosto << " $" << endl;
	x << "Categoria: " << categoria << endl;
	x << "En existencia: " << existencia << endl;
	x << "Limite: " << limite << endl;
	x << "Fecha ingreso: " << ingreso << endl;
	x << "En conserva: " << boolalpha << conserva << endl
	  << endl;

	return x.str();
}