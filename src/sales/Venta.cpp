#include "Venta.h"

Venta::~Venta() {}

bool Venta::realizarVenta(ListaGenerica<ProductoAbstract> *productos, string codigo, int cantidad)
{
	int existencia = productos->retornarElementoPorCodigo(codigo)->getExistencia();
	int limite = productos->retornarElementoPorCodigo(codigo)->getLimite();

	if (cantidad <= limite)
	{
		if (existencia > cantidad)
			productos->actExistenciaPorCodigo(codigo, (existencia - cantidad));

		else if (existencia == cantidad)
			productos->eliminarElementoPorCodigo(codigo);

		else
			return false;

		return true;
	}

	return false;
}

void Venta::conteoDeCompras(ListaGenerica<Cliente> *clientes, string cedula, int cantidad)
{
	if (clientes->retornarElementoPorCodigo(cedula))
	{
		int compras = clientes->retornarElementoPorCodigo(cedula)->getCantCompras();
		clientes->retornarElementoPorCodigo(cedula)->setCantCompras(compras + cantidad);
	}
	else
		clientes->agregarElemento(new Cliente(cedula, cantidad));
}
