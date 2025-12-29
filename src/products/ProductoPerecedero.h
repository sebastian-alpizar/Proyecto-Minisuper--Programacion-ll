#ifndef PRODUCTOPERECEDERO_H
#define PRODUCTOPERECEDERO_H
#include "ProductoAbstract.h"
#include "Perecedero.h"

class ProductoPerecedero : public ProductoAbstract
{
protected:
	bool nacional;
	double peso;
	Perecedero *vence;

public:
	ProductoPerecedero();
	ProductoPerecedero(string, string, string, double, int, int, int, Fecha *, bool, double, Perecedero *);
	virtual ~ProductoPerecedero();
};

#endif // !PRODUCTOPERECEDERO_H