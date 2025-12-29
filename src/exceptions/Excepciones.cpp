#include "Excepciones.h"

Excepciones::Excepciones() : ExcepcionProductos(), excVenta{nullptr} {}

Excepciones::Excepciones(ExcepcionesVentas *exV) : excVenta{exV} {}

Excepciones::~Excepciones() {}

void Excepciones::exFechaDia(int dia)
{
    excepcionDia(dia);
}

void Excepciones::exFechaMes(int mes)
{
    excepcionMes(mes);
}

void Excepciones::exFechaAnio(int anio)
{
    excepcionAnio(anio);
}

void Excepciones::exProductoAgregar()
{
    excepcionAgregar();
}

void Excepciones::exProductoEliminarElementoPorCodigo()
{
    excepEliminarElementoPorCodigo();
}

void Excepciones::exProdutoEliminarElementoPorNombre()
{
    excepEliminarElementoPorNombre();
}

void Excepciones::exProducotActPrecioPorNComercial()
{
    excepActPrecioPorNComercial();
}

void Excepciones::exProducotActPrecioPorCodigo()
{
    excepActPrecioPorCodigo();
}

void Excepciones::exProductoActExistenciaPorNComercial()
{
    excepActExistenciaPorNComercial();
}

void Excepciones::exVentaAgregar()
{
    excVenta->excepcionAgregar();
}

void Excepciones::exVentaEliminarElementoPorCodigo()
{
    excVenta->excepEliminarElementoPorCodigo();
}

void Excepciones::exVentaCantidadLimitada()
{
    excVenta->excepcionCantidadLimitada();
}