#ifndef EXCEPCIONES_H
#define EXCEPCIONES_H
#include "ExcepcionProductos.h"
#include "ExcepcionesVentas.h"

class Excepciones : public ExcepcionProductos
{
private:
	ExcepcionesVentas *excVenta;

public:
	Excepciones();
	Excepciones(ExcepcionesVentas *);
	virtual ~Excepciones();

	void exFechaDia(int);
	void exFechaMes(int);
	void exFechaAnio(int);

	void exProductoAgregar();
	void exProductoEliminarElementoPorCodigo();
	void exProdutoEliminarElementoPorNombre();
	void exProducotActPrecioPorNComercial();
	void exProducotActPrecioPorCodigo();
	void exProductoActExistenciaPorNComercial();

	void exVentaAgregar();
	void exVentaEliminarElementoPorCodigo();
	void exVentaCantidadLimitada();
};

#endif // !EXCEPCIONES_H