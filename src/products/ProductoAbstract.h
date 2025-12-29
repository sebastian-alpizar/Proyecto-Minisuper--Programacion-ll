#ifndef PRODUCTOABSTRACT_H
#define PRODUCTOABSTRACT_H
#include "core/Fecha.h"
#include "Categoria.h"
#include "core/ObjetoBase.h"
#include <fstream>

class ProductoAbstract : public ObjetoBase
{
protected:
	string codigo;
	string nombreComercial;
	string descripcion;
	double precioCosto;
	int categoria;
	int existencia;
	int limite;
	Fecha *ingreso;
	Categoria *porcentaje;

public:
	virtual ~ProductoAbstract(){};
	virtual double getPorcentaje() const = 0;
	virtual string getCodigo() const = 0;
	virtual double getPrecioCosto() const = 0;
	virtual string getNombreComercial() const = 0;
	virtual int getCategoria() = 0;
	virtual int getExistencia() = 0;
	virtual int getLimite() = 0;
	virtual void setPrecioCosto(double) = 0;
	virtual void setExistencia(int) = 0;
	virtual bool guardarEnArchivo(ofstream &) const = 0;
	virtual bool bajoExistencia() = 0;
	virtual string toString() const = 0;
};

#endif // PRODUCTOABSTRACT_H