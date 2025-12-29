#include "Perecedero.h"

Perecedero::Perecedero(int _dia, int _mes, int _anio)
{
	vencimiento = new Fecha(_dia, _mes, _anio);
}

Perecedero::Perecedero()
{
	vencimiento = new Fecha();
}

Perecedero::~Perecedero()
{
}

Fecha *Perecedero::getVencimiento()
{
	return vencimiento;
}