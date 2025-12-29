#ifndef COMPRAABSTRACT_H
#define COMPRAABSTRACT_H
#include "core/ObjetoBase.h"

class CompraAbstract : public ObjetoBase
{
protected:
	double precio;
	string codigo;
	int cantidad;
	double porcentaje;

public:
	virtual ~CompraAbstract() {}

	virtual double costo() const = 0;

	virtual int getCantidad() const = 0;

	virtual bool guardarEnArchivo(ofstream &) const = 0;

	virtual string toString() const = 0;
};

#endif // !COMPRAABSTRACT_H