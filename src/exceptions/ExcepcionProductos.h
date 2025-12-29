#ifndef EXCEPCIONPRODUCTOS_H
#define EXCEPCIONPRODUCTOS_H
#include "ExcepcionesFecha.h"

class ExcepcionProductos : public ExcepcionesFecha
{
public:
	ExcepcionProductos();
	ExcepcionProductos(const char *);
	virtual ~ExcepcionProductos();
	void excepcionAgregar() const;
	void excepEliminarElementoPorCodigo() const;
	void excepEliminarElementoPorNombre() const;
	void excepActPrecioPorNComercial() const;
	void excepActPrecioPorCodigo() const;
	void excepActExistenciaPorNComercial() const;
	string descripcion() const;
};

#endif // !EXCEPCIONPRODUCTOS_H