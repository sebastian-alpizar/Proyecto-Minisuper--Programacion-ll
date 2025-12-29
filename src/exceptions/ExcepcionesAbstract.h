#ifndef EXCEPCIONESABSTRACT_H
#define EXCEPCIONESABSTRACT_H
#include <string>
using namespace std;

class ExcepcionesAbstract
{
protected:
	string mensaje;

public:
	virtual ~ExcepcionesAbstract() {}
	virtual string descripcion() const = 0;
};

#endif // !EXCEPCIONESABSTRACT_H