#ifndef FECHA_H
#define FECHA_H
#include <sstream>
using namespace std;

class Fecha
{
private:
	int dia;
	int mes;
	int anio;

public:
	Fecha();
	Fecha(int, int, int);
	virtual ~Fecha();
	int getDia();
	int getMes();
	int getAnio();
	friend bool operator>(const Fecha &, const Fecha &);
	friend ostream &operator<<(ostream &, const Fecha *);
};

#endif // !FECHA_H