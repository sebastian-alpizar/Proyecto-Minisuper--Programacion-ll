#ifndef CARNE_H
#define CARNE_H
#include "ProductoPerecedero.h"

class Carne : public ProductoPerecedero
{
protected:
	string nombreAnimal;
	string parteAnimal;

public:
	Carne();
	Carne(string, string, string, double, int, int, int, Fecha *, bool, double, Perecedero *, string, string);
	virtual ~Carne();
	string toString();
};

#endif // !CARNE_H