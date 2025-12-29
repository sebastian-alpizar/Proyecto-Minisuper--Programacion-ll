#ifndef CONSERVA_H
#define CONSERVA_H
#include "ProductoAbstract.h"

class Conserva : public ProductoAbstract
{
private:
	bool conserva;

public:
	Conserva();
	Conserva(string, string, string, double, int, int, int, Fecha *, bool);
	virtual ~Conserva();
	double getPorcentaje() const;
	string getCodigo() const;
	string getNombreComercial() const;
	int getCategoria();
	int getExistencia();
	int getLimite();
	double getPrecioCosto() const;
	void setPrecioCosto(double);
	void setExistencia(int);
	bool guardarEnArchivo(ofstream &) const;
	bool bajoExistencia();
	string toString() const;
};

#endif // !CONSERVA_H