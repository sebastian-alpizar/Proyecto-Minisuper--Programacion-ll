#include "ExcepcionesFecha.h"

ExcepcionesFecha::ExcepcionesFecha()
{
    mensaje = "?";
}

ExcepcionesFecha::ExcepcionesFecha(const char *msj)
{
    mensaje = msj;
}

ExcepcionesFecha::~ExcepcionesFecha() {}

void ExcepcionesFecha::excepcionDia(int dia)
{
    if (dia < 1 || dia > 31)
        throw ExcepcionesFecha("Error, parametro del dia incorrecto\n");
}

void ExcepcionesFecha::excepcionMes(int mes)
{
    if (mes < 1 || mes > 12)
        throw ExcepcionesFecha("Error, parametro del mes incorrecto\n");
}

void ExcepcionesFecha::excepcionAnio(int anio)
{
    if (anio < 2000)
        throw ExcepcionesFecha("Error, parametro del anio incorrecto\n");
}

string ExcepcionesFecha::descripcion() const
{
    return mensaje;
}
