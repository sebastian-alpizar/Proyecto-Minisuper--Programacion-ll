#ifndef CARRITO_H
#define CARRITO_H
#include "CompraAbstract.h"
#include <iomanip>

class Carrito : public CompraAbstract
{
public:
	Carrito();

	Carrito(double, string, int, double);

	virtual ~Carrito();

	double costo() const;

	int getCantidad() const;

	bool guardarEnArchivo(ofstream &) const;

	string toString() const;
};

#endif // !CARRITO_H