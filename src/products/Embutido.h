#ifndef EMBUTIDO_H
#define EMBUTIDO_H
#include "ProductoPerecedero.h"
#include "Carne.h"
#include "Empaque.h"

class Embutido : public Carne
{
private:
	string marca;
	Empaque *empaque;

public:
	Embutido();
	Embutido(string, string, string, double, int, int, int, Fecha *, bool, double, Perecedero *, string, string, string, Empaque *);
	virtual ~Embutido();
	double getPorcentaje() const;
	string getCodigo() const;
	string getNombreComercial() const;
	double getPrecioCosto() const;
	int getCategoria();
	int getExistencia();
	int getLimite();
	void setPrecioCosto(double);
	void setExistencia(int);
	bool bajoExistencia();
	bool guardarEnArchivo(ofstream &) const;
	string toString() const;
};

#endif // !EMBUTIDO_H