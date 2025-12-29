#include "ProductoPerecedero.h"

ProductoPerecedero::ProductoPerecedero()
{
	codigo = "?";
	nombreComercial = "?";
	descripcion = "?";
	precioCosto = 0.0;
	categoria = 0;
	existencia = 0;
	limite = 0;
	ingreso = new Fecha();
	nacional = false;
	peso = 0.0;
	vence = new Perecedero();
}

ProductoPerecedero::ProductoPerecedero(string _codigo, string _nombreC, string _desc, double _precioC, int _cat, int _exis, int _lim, Fecha *_ingreso, bool _nacional, double _peso, Perecedero *_vence)
{
	codigo = _codigo;
	nombreComercial = _nombreC;
	descripcion = _desc;
	precioCosto = _precioC;
	categoria = _cat;
	existencia = _exis;
	limite = _lim;
	ingreso = _ingreso;
	nacional = _nacional;
	peso = _peso;
	vence = _vence;
}

ProductoPerecedero::~ProductoPerecedero()
{
}