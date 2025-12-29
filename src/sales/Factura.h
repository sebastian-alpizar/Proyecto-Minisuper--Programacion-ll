#ifndef FACTURA_H
#define FACTURA_H
#include "CompraAbstract.h"
#include "clients/Cliente.h"
#include "core/ObjetoBase.h"
#include <fstream>

class Factura : public ObjetoBase
{
private:
	CompraAbstract *compra;
	string cedula;
	string numero;

public:
	Factura();

	virtual ~Factura();

	Factura(CompraAbstract *, string, string);

	string getCedula() const;

	string getCodigo();

	double calculaIva() const;

	double calculaSubtotal() const;

	double calculaTotal() const;

	bool guardarEnArchivo(ofstream &) const;

	string toString() const;
};

#endif // !FACTURA_H