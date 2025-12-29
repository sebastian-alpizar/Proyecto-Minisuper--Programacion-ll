#include "Fecha.h"

Fecha::Fecha() : dia{0}, mes{0}, anio{0}
{
}

Fecha::Fecha(int _dia, int _mes, int _anio) : dia{_dia}, mes{_mes}, anio{_anio}
{
}

Fecha::~Fecha()
{
}

int Fecha::getDia()
{
    return dia;
}

int Fecha::getMes()
{
    return mes;
}

int Fecha::getAnio()
{
    return anio;
}

ostream &operator<<(ostream &x, const Fecha *fecha)
{
    x << fecha->dia << "/" << fecha->mes << "/" << fecha->anio;
    return x;
}

bool operator>(const Fecha &fecha1, const Fecha &fecha2)
{
    if (fecha1.anio > fecha2.anio)
        return true;

    else if (fecha1.anio < fecha2.anio)
        return false;

    else
    {
        if (fecha1.mes > fecha2.mes)
            return true;

        else if (fecha1.mes < fecha2.mes)
            return false;

        else
        {
            if (fecha1.dia > fecha2.dia)
                return true;

            else
                return false;
        }
    }
}
