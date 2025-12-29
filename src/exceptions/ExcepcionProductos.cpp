#include "ExcepcionProductos.h"

ExcepcionProductos::ExcepcionProductos() : ExcepcionesFecha()
{
    mensaje = "?";
}

ExcepcionProductos::ExcepcionProductos(const char *msj) : ExcepcionesFecha(msj) {}

ExcepcionProductos::~ExcepcionProductos() {}

void ExcepcionProductos::excepcionAgregar() const
{
    throw ExcepcionProductos("Error, codigo de producto ya ingresado...\n");
}

void ExcepcionProductos::excepEliminarElementoPorCodigo() const
{
    throw ExcepcionProductos("Error, codigo de producto no encontrado...\n");
}

void ExcepcionProductos::excepEliminarElementoPorNombre() const
{
    throw ExcepcionProductos("Error, nombre de producto no encontrado...\n");
}

void ExcepcionProductos::excepActPrecioPorNComercial() const
{
    throw ExcepcionProductos("Error, nombre comercial de producto no encontrado...\n");
}

void ExcepcionProductos::excepActPrecioPorCodigo() const
{
    throw ExcepcionProductos("Error, codigo de producto no encontrado...\n");
}

void ExcepcionProductos::excepActExistenciaPorNComercial() const
{
    throw ExcepcionProductos("Error, existencia no actualizada. Nombre comercial no encontrado...\n");
}

string ExcepcionProductos::descripcion() const
{
    return mensaje;
}
