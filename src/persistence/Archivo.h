#ifndef ARCHIV0_H
#define ARCHIVO_H
#include "../../include/clases.h"

class Archivo
{
private:
	static Archivo *archivo;

public:
	virtual ~Archivo();
	static Archivo *getArchivo();
	bool guardarEnArchivo(string, ObjetoBase *);
	bool cargarDeArchivoCliente(string, ListaGenerica<Cliente> *);
	bool cargarDeArchivoFactura(string, ListaGenerica<Factura> *);
	bool cargarDeArchivoLista(string, ListaGenerica<ProductoAbstract> *);
};

#endif // ARCHIV0_H