#ifndef VENTA_H
#define VENTA_H
#include "persistence/Archivo.h"

class Venta
{
public:
	virtual ~Venta();
	bool realizarVenta(ListaGenerica<ProductoAbstract> *, string, int);
	void conteoDeCompras(ListaGenerica<Cliente> *, string, int);
};

#endif // !VENTA_H