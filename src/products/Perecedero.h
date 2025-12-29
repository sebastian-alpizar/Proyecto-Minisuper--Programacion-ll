#ifndef PERECEDERO_H
#define PERECEDERO_H
#include "core/Fecha.h"

class Perecedero
{
private:
	Fecha *vencimiento;

public:
	Perecedero(int, int, int);
	Perecedero();
	virtual ~Perecedero();
	Fecha *getVencimiento();
};

#endif // !PERECEDER_H