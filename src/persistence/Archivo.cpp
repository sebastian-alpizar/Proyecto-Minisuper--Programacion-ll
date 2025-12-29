#include "Archivo.h"
Archivo *Archivo::archivo = nullptr;

Archivo::~Archivo() {}

Archivo *Archivo::getArchivo()
{
	if (!archivo)
		archivo = new Archivo;

	return archivo;
}

bool Archivo::guardarEnArchivo(string nombreArchivo, ObjetoBase *objeto)
{
	ofstream file(nombreArchivo);

	if (file.is_open())
	{
		if (objeto->guardarEnArchivo(file))
			return true;
	}

	file.close();
	return false;
}

bool Archivo::cargarDeArchivoCliente(string nombreArchivo, ListaGenerica<Cliente> *clientes)
{
	ifstream file(nombreArchivo);
	string cedula, linea, extraer;
	int cantCompras = 0;

	file >> extraer;

	if (!file.is_open() || extraer == "")
		return false;

	while (getline(file, linea, ','))
	{
		stringstream x{linea};

		getline(x, extraer, ' ') >> cedula;
		getline(x, extraer, ' ') >> cantCompras;

		clientes->agregarElemento(new Cliente(cedula, cantCompras));
	}

	return false;
}

bool Archivo::cargarDeArchivoFactura(string nombreArchivo, ListaGenerica<Factura> *facturas)
{
	ifstream file(nombreArchivo);

	string codigo, numero, cedula, linea, extraer;
	double precio = 0.0, porcentaje = 0.0;
	int cantidad = 0;
	char s;

	file >> extraer;

	if (!file.is_open() || extraer == "")
		return false;

	else
	{
		while (getline(file, linea, '$'))
		{
			stringstream x{linea};

			getline(x, extraer, ' ') >> numero;
			getline(x, extraer, ' ') >> cedula;
			getline(x, extraer, ' ') >> codigo;
			getline(x, extraer, ' ') >> porcentaje;
			getline(x, extraer, ' ') >> precio;
			getline(x, extraer, ' ') >> cantidad >> s;

			CompraAbstract *carrito = new Carrito(precio, codigo, cantidad, porcentaje);

			while (s != ',')
			{
				getline(x, extraer, ' ') >> codigo;
				getline(x, extraer, ' ') >> porcentaje;
				getline(x, extraer, ' ') >> precio;
				getline(x, extraer, ' ') >> cantidad >> s;
				carrito = new Decorador(precio, codigo, cantidad, carrito, porcentaje);
			}

			facturas->agregarElemento(new Factura(carrito, cedula, numero));
		}
	}

	return false;
}

bool Archivo::cargarDeArchivoLista(string nombreArchivo, ListaGenerica<ProductoAbstract> *productos)
{
	ifstream file(nombreArchivo);

	string codigo, nombreC, descripcion, linea, empresaNombre, nombreAnimal, parteAnimal, extraer, marca;
	int categoria, dia, mes, anio, dia2, mes2, anio2, existencia, limite;
	double precioCosto, peso;
	bool conserva, tripa, nacional;
	char s;

	file >> extraer;

	if (!file.is_open() || extraer == "")
		return false;

	else
	{
		while (getline(file, linea, ','))
		{
			stringstream x{linea};

			getline(x, extraer, ' ') >> categoria;
			getline(x, extraer, ' ') >> codigo;
			getline(x, extraer, ' ');
			getline(x, nombreC);
			getline(x, extraer, ' ');
			getline(x, descripcion);
			getline(x, extraer, ' ') >> precioCosto;
			getline(x, extraer, ' ') >> existencia;
			getline(x, extraer, ' ') >> limite;
			getline(x, extraer, ' ') >> dia >> s >> mes >> s >> anio;

			if (categoria == 1)
			{
				getline(x, extraer, ' ') >> conserva;
				productos->agregarElemento(new Conserva(codigo, nombreC, descripcion, precioCosto, categoria, existencia, limite, new Fecha(dia, mes, anio), conserva));
			}
			else if (categoria == 2 || categoria == 3)
			{
				getline(x, extraer, ' ') >> dia2 >> s >> mes2 >> s >> anio2;
				getline(x, extraer, ' ') >> nacional;
				getline(x, extraer, ' ') >> peso;

				if (categoria == 2)
				{
					getline(x, extraer, ' ');
					getline(x, empresaNombre);
					productos->agregarElemento(new Abarrote(codigo, nombreC, descripcion, precioCosto, categoria, existencia, limite, new Fecha(dia, mes, anio), nacional, peso, new Perecedero(dia2, mes2, anio2), empresaNombre));
				}
				else
				{
					getline(x, extraer, ' ');
					getline(x, marca);
					getline(x, extraer, ' ') >> tripa;
					getline(x, extraer, ' ') >> nombreAnimal;
					getline(x, extraer, ' ') >> parteAnimal;
					productos->agregarElemento(new Embutido(codigo, nombreC, descripcion, precioCosto, categoria, existencia, limite, new Fecha(dia, mes, anio), nacional, peso, new Perecedero(dia2, mes2, anio2), nombreAnimal, parteAnimal, marca, new Empaque(tripa)));
				}
			}
		}
	}

	file.close();
	return true;
}
