#ifndef DECORADOR_H
#define DECORADOR_H
#include "DecoradorAbstract.h"

class Decorador : public DecoradorAbstract
{
private:
	CompraAbstract *compra;

public:
	Decorador();

	Decorador(double, string, int, CompraAbstract *, double);

	virtual ~Decorador();

	double costo() const;

	int getCantidad() const;

	virtual double getPrecio() const;

	virtual string getCodigo() const;

	CompraAbstract *getCompra();

	bool guardarEnArchivo(ofstream &) const;

	string toString() const;
};

#endif // !DECORADOR_H