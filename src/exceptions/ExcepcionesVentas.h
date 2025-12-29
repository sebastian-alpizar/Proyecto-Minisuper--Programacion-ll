#ifndef EXCEPCIONESVENTAS_H
#define EXCEPCIONESVENTAS_H
#include "ExcepcionesAbstract.h"

class ExcepcionesVentas : public ExcepcionesAbstract
{
public:
	ExcepcionesVentas();
	ExcepcionesVentas(const char *);
	virtual ~ExcepcionesVentas();
	void excepcionAgregar();
	void excepEliminarElementoPorCodigo();
	void excepcionCantidadLimitada();
	string descripcion() const;
};

#endif // EXCEPCIONESVENTAS_H