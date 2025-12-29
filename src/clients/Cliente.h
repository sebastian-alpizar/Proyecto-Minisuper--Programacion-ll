#ifndef CLIENTE_H
#define CLIENTE_H
#include <string>
#include "core/ObjetoBase.h"
using namespace std;

class Cliente : public ObjetoBase
{
private:
	string cedula;
	int cantCompras;

public:
	Cliente();
	Cliente(string, int);
	int getCantCompras();
	void setCantCompras(int);
	string getCodigo();
	virtual ~Cliente();
	bool guardarEnArchivo(ofstream &) const;
	string toString() const;
};

#endif // !CLIENTE_H