#ifndef ABARROTE_H
#define ABARROTE_H
#include "ProductoPerecedero.h"

class Abarrote : public ProductoPerecedero
{
private:
	string empresaNombre;

public:
	Abarrote();
	Abarrote(string, string, string, double, int, int, int, Fecha *, bool, double, Perecedero *, string);
	virtual ~Abarrote();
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

#endif // !ABARROTE_H