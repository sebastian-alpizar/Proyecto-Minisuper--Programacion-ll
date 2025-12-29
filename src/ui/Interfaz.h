#ifndef INTERFAZ_H
#define INTERFAZ_H
#include "sales/Venta.h"

class Interfaz
{
private:
	static ListaGenerica<ProductoAbstract> *productos;
	static ListaGenerica<Factura> *facturas;
	static ListaGenerica<Cliente> *clientes;
	static Excepciones *excepciones;
	static Venta *ventas;
	static Archivo *archivo;

public:
	static string rotulo();
	static void cargarDeArchivo();
	static void guardarEnArchivo();

	static int menuPrincipal();

	static void mantenimiento();
	static void manFacturas();
	static void manFacEliminarFactura();

	static void manProductos();
	static void manProIngreso();
	static void manProEliminar();
	static void manProActualizar();
	static void manProActualizarPorCod();
	static void manProActualizarPorNom();

	static void venta();
	static void venCrearNueva();

	static void reportes();
	static void repProductos();
	static void repPorCategoria();
	static void repBajoExistencia();
	static void repFacturaPorCed();
	static void repMejoresClientes();
};

#endif // !INTERFAZ_H