#include "ExcepcionesVentas.h"

ExcepcionesVentas::ExcepcionesVentas()
{
	mensaje = "?";
}

ExcepcionesVentas::ExcepcionesVentas(const char *msj)
{
	mensaje = msj;
}

ExcepcionesVentas::~ExcepcionesVentas() {}

void ExcepcionesVentas::excepcionAgregar()
{
	throw ExcepcionesVentas("Error, numero de factura ya ingresado...\n");
}

void ExcepcionesVentas::excepEliminarElementoPorCodigo()
{
	throw ExcepcionesVentas("Error, numero de factura no encontrado...\n");
}

void ExcepcionesVentas::excepcionCantidadLimitada()
{
	throw ExcepcionesVentas("Error, la cantidad de productos sobrepasa el limite...\n");
}

string ExcepcionesVentas::descripcion() const
{
	return mensaje;
}
