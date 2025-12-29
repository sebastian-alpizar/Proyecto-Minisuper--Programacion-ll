#ifndef EXCEPCIONESFECHA_H
#define EXCEPCIONESFECHA_H
#include "core/Fecha.h"
#include "ExcepcionesAbstract.h"

class ExcepcionesFecha : public ExcepcionesAbstract
{
public:
	ExcepcionesFecha();
	ExcepcionesFecha(const char *);
	virtual ~ExcepcionesFecha();
	void excepcionDia(int);
	void excepcionMes(int);
	void excepcionAnio(int);
	string descripcion() const;
};

#endif // !EXCEPCIONESFECHA_H