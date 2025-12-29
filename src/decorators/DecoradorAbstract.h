#ifndef DECORADORABSTRAC_H
#define DECORADORABSTRAC_H
#include "sales/CompraAbstract.h"
#include <iomanip>

class DecoradorAbstract : public CompraAbstract
{
public:
	virtual ~DecoradorAbstract() {}

	virtual double costo() const = 0;

	virtual double getPrecio() const = 0;

	virtual string getCodigo() const = 0;

	virtual int getCantidad() const = 0;

	virtual bool guardarEnArchivo(ofstream &) const = 0;

	virtual string toString() const = 0;
};

#endif // !DECORADORABSTRAC_H