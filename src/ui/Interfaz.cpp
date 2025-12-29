#include "Interfaz.h"

ListaGenerica<ProductoAbstract> *Interfaz::productos = new ListaGenerica<ProductoAbstract>;
ListaGenerica<Factura> *Interfaz::facturas = new ListaGenerica<Factura>;
ListaGenerica<Cliente> *Interfaz::clientes = new ListaGenerica<Cliente>;
Excepciones *Interfaz::excepciones = new Excepciones(new ExcepcionesVentas());
Venta *Interfaz::ventas;
Archivo *Interfaz::archivo = Archivo::getArchivo();

string Interfaz::rotulo()
{
	stringstream x;
	x << "\n\n\033[33m       ~ ~~~~~~~~~~~~~~~~~~~~~~~~ ~\033[0m\n";
	x << "\033[31m      o                            o\n";
	x << "      o \033[0m";
	x << "\033[35m      ~ MINISUPER ~\033[0m";
	x << "\033[31m        o\n";
	x << "      o \033[0m";
	x << "\033[36m       ~ ALPIZAR ~\033[0m";
	x << "\033[31m         o\n";
	x << "      o                            o\033[0m\n";
	x << "\033[33m       ~ ~~~~~~~~~~~~~~~~~~~~~~~~ ~\n\n";
	return x.str();
}

void Interfaz::cargarDeArchivo()
{
	archivo->cargarDeArchivoLista("Productos.txt", productos);
	archivo->cargarDeArchivoFactura("Facturas.txt", facturas);
	archivo->cargarDeArchivoCliente("Clientes.txt", clientes);
}

void Interfaz::guardarEnArchivo()
{
	archivo->guardarEnArchivo("Productos.txt", productos);
	archivo->guardarEnArchivo("Facturas.txt", facturas);
	archivo->guardarEnArchivo("Clientes.txt", clientes);
}

int Interfaz::menuPrincipal()
{
	int opc;

	while (true)
	{
		system("cls");
		std::cout << rotulo();

		std::cout << "1- Mantenimiento." << std::endl;
		std::cout << "2- Ventas." << std::endl;
		std::cout << "3- Reportes." << std::endl;
		std::cout << "4- Salir.\n"
				  << std::endl;
		std::cout << "Opcion: ";
		std::cin >> opc;

		if (opc < 1 || opc > 4)
			std::cout << "Opcion incorrecta, digite de nuevo...\n";

		else
			break;

		system("pause");
	}

	return opc;
}

void Interfaz::mantenimiento()
{
	int opc;

	while (true)
	{
		system("cls");
		std::cout << rotulo();

		std::cout << "1- Facturas." << std::endl;
		std::cout << "2- Productos." << std::endl;
		std::cout << "3- Retornar.\n"
				  << std::endl;
		std::cout << "Opcion: ";
		std::cin >> opc;

		if (opc == 1)
			manFacturas();

		else if (opc == 2)
			manProductos();

		else if (opc == 3)
			break;

		else
			std::cout << "Opcion incorrecta, digite de nuevo...\n";

		system("pause");
	}
}

void Interfaz::manFacturas()
{
	int opc;

	while (true)
	{
		system("cls");
		std::cout << rotulo();

		std::cout << "1- Eliminar Factura." << std::endl;
		std::cout << "2- Retornar.\n"
				  << std::endl;
		std::cout << "Opcion: ";
		std::cin >> opc;

		if (opc == 1)
			manFacEliminarFactura();

		else if (opc == 2)
			break;

		else
			std::cout << "Opcion incorrecta, digite de nuevo...\n";

		system("pause");
	}
}

void Interfaz::manFacEliminarFactura()
{
	system("cls");
	string codigo;

	if (!facturas->isEmpy())
	{
		std::cout << facturas;

		try
		{
			std::cout << "\nDigite el numero de la factura: ";
			std::cin >> codigo;

			if (facturas->eliminarElementoPorCodigo(codigo))
			{
				system("cls");
				std::cout << "Factura eliminada correctamente...\n";
			}
			else
				excepciones->exVentaEliminarElementoPorCodigo();
		}
		catch (const ExcepcionesAbstract &e)
		{
			std::cout << e.descripcion();
		}
	}
	else
		std::cout << "Lista de facturas vacia...\n";
}

void Interfaz::manProductos()
{
	int opc;

	while (true)
	{
		system("cls");
		std::cout << rotulo();

		std::cout << "1- Ingreso de producto." << std::endl;
		std::cout << "2- Eliminacion de algun producto por su codigo o nombre comercial." << std::endl;
		std::cout << "3- Actualizacion de algun producto por su codigo o nombre comercial." << std::endl;
		std::cout << "4- Retornar.\n"
				  << std::endl;
		std::cout << "Opcion: ";
		std::cin >> opc;

		if (opc == 1)
			manProIngreso();

		else if (opc == 2)
			manProEliminar();

		else if (opc == 3)
			manProActualizar();

		else if (opc == 4)
			break;

		else
			std::cout << "Opcion incorrecta, digite de nuevo...\n";

		system("pause");
	}
}

void Interfaz::manProIngreso()
{
	int opc = 0, categoria = 0, existencia = 0, limite = 0, dia = 0, mes = 0, anio = 0, dia2 = 0, mes2 = 0, anio2 = 0, cantidad = 0;
	std::string codigo, nombreComercial, descripcion, nombreEmpresa, nombreAnimal, parteAnimal, marca;
	double peso = 0.0, precioCosto = 0.0;
	bool _conserva, nacional, tripa;
	char b1, b2;

	while (true)
	{
		system("cls");
		std::cout << rotulo();

		std::cout << "1- Tipo Conserva." << std::endl;
		std::cout << "2- Tipo Abarrote." << std::endl;
		std::cout << "3- Tipo Embutido." << std::endl;
		std::cout << "4- Retornar.\n"
				  << std::endl;
		std::cout << "Opcion: ";
		std::cin >> opc;

		if (opc == 4)
			break;

		else if (opc == 1 || opc == 2 || opc == 3)
		{
			system("cls");

			std::cout << "Digite el codigo del producto: ";
			std::cin >> codigo;
			std::cin.ignore();
			std::cout << "\nDigite la descripcion: ";
			std::getline(std::cin, descripcion);
			std::cout << "\nDigite el precio costo: ";
			std::cin >> precioCosto;
			cin.ignore();
			std::cout << "\nDigite el Nombre Comercial: ";
			std::getline(std::cin, nombreComercial);
			std::cout << "\nDigite la cantidad de productos: ";
			std::cin >> existencia;
			std::cout << "\nDigite el limite: ";
			std::cin >> limite;

			while (true)
			{

				try
				{
					std::cout << "\nDigite la fecha de ingreso en formato ( DD/MM/AAAA ): ";

					if (std::cin >> dia >> b1 >> mes >> b2 >> anio)
					{
						if (b1 != '/' || b2 != '/')
							std::cout << "Error, no ingreso la barra inclinada...\n";
						else
						{
							excepciones->exFechaDia(dia);
							excepciones->exFechaMes(mes);
							excepciones->exFechaAnio(anio);
							break;
						}
					}
					else
					{
						std::cout << "Error, solo debe de ingresar numeros...\n";
						std::cin.clear();
						std::cin.ignore(numeric_limits<streamsize>::max(), '\n');
					}
				}
				catch (const ExcepcionesAbstract &e)
				{
					std::cout << e.descripcion();
				}
				system("pause");
				system("cls");
			}
			if (opc == 1)
			{
				std::cout << "\nProducto en conserva? 0 = No || 1 = Si: ";
				std::cin >> _conserva;

				try
				{
					Conserva *conserva = new Conserva(codigo, nombreComercial, descripcion, precioCosto, 1, existencia, limite, new Fecha(dia, mes, anio), _conserva);

					if (productos->agregarElemento(conserva))
					{
						system("cls");

						std::cout << "Producto agregado correctamente...\n\n";
						std::cout << conserva;
					}
					else
						excepciones->exProductoAgregar();
				}
				catch (const ExcepcionesAbstract &e)
				{
					std::cout << e.descripcion();
				}
			}
			else
			{
				std::cout << "\nProducto nacional? 0 = No || 1 = Si: ";
				std::cin >> nacional;
				std::cout << "\nDigite el peso en kg: ";
				std::cin >> peso;

				while (true)
				{

					try
					{
						std::cout << "\nDigite la fecha de vencimiento en formato ( DD/MM/AAAA ): ";

						if (cin >> dia2 >> b1 >> mes2 >> b2 >> anio2)
						{
							if (b1 != '/' || b2 != '/')
								std::cout << "Error, no ingreso la barra inclinada...\n";
							else
							{
								excepciones->exFechaDia(dia2);
								excepciones->exFechaMes(mes2);
								excepciones->exFechaAnio(anio2);
								break;
							}
						}
						else
						{
							std::cout << "Error, solo puede ingresar numeros...\n";
							std::cin.clear();
							std::cin.ignore(numeric_limits<streamsize>::max(), '\n');
						}
					}
					catch (const ExcepcionesAbstract &e)
					{
						std::cout << e.descripcion();
					}
					system("pause");
					system("cls");
				}
				if (opc == 2)
				{
					std::cin.ignore();
					std::cout << "\nDigite el nombre de la empresa: ";
					std::getline(std::cin, nombreEmpresa);

					try
					{
						Abarrote *abarrote = new Abarrote(codigo, nombreComercial, descripcion, precioCosto, 3, existencia, limite, new Fecha(dia, mes, anio), nacional, peso, new Perecedero(dia2, mes2, anio2), nombreEmpresa);

						if (productos->agregarElemento(abarrote))
						{
							system("cls");

							std::cout << "Producto agregado correctamente...\n\n";
							std::cout << abarrote;
						}
						else
							excepciones->exProductoAgregar();
					}
					catch (const ExcepcionesAbstract &e)
					{
						std::cout << e.descripcion();
					}
				}
				else
				{
					std::cout << "\nDigite el nombre del animal de la carne: ";
					std::cin >> nombreAnimal;
					std::cout << "\nDigite la parte del animal: ";
					std::cin >> parteAnimal;
					std::cin.ignore();
					std::cout << "\nDigite la marca: ";
					std::getline(cin, marca);
					std::cout << "\nEmpacado con tripa? 0 = No || 1 = Si: ";
					std::cin >> tripa;

					try
					{
						Embutido *embutido = new Embutido(codigo, nombreComercial, descripcion, precioCosto, 3, existencia, limite, new Fecha(dia, mes, anio), nacional, peso, new Perecedero(dia2, mes2, anio2), nombreAnimal, parteAnimal, marca, new Empaque(tripa));

						if (productos->agregarElemento(embutido))
						{
							system("cls");

							std::cout << "Producto agregado correctamente...\n\n";
							std::cout << embutido;
						}
						else
							excepciones->exProductoAgregar();
					}
					catch (const ExcepcionesAbstract &e)
					{
						std::cout << e.descripcion();
					}
				}
			}
		}
		else
			std::cout << "Opcion incorrecta, digite de nuevo." << std::endl;

		system("pause");
	}
}

void Interfaz::manProEliminar()
{
	std::string codigo, nombreComercial;
	int opc;

	while (true)
	{
		system("cls");
		std::cout << rotulo();

		std::cout << "1- Eliminar producto por codigo." << std::endl;
		std::cout << "2- Eliminar producto por nombre comercial." << std::endl;
		std::cout << "3- Retornar.\n"
				  << std::endl;
		std::cout << "Opcion: ";
		std::cin >> opc;

		if (opc == 1)
		{
			system("cls");
			std::cout << productos;

			try
			{
				std::cout << "\nDigite el codigo del producto: ";
				std::cin >> codigo;

				if (productos->eliminarElementoPorCodigo(codigo))
				{
					system("cls");
					std::cout << "Producto eliminado correctamente...\n";
				}
				else
					excepciones->exProductoEliminarElementoPorCodigo();
			}
			catch (const ExcepcionesAbstract &e)
			{
				std::cout << e.descripcion();
			}
		}
		else if (opc == 2)
		{
			system("cls");
			std::cout << productos;

			try
			{
				std::cout << "\nDigite el nombre comercial del producto: ";
				std::getline(cin, nombreComercial);

				if (productos->eliminarElementoPorNombre(nombreComercial))
				{
					system("cls");
					std::cout << "Producto eliminado correctamente...\n";
				}
				else
					excepciones->exProdutoEliminarElementoPorNombre();
			}
			catch (const ExcepcionesAbstract &e)
			{
				std::cout << e.descripcion();
			}
		}
		else if (opc == 3)
			break;

		else
			std::cout << "Opcion incorrecta, digite de nuevo." << std::endl;

		system("pause");
	}
}

void Interfaz::manProActualizar()
{
	int opc;

	while (true)
	{
		system("cls");
		std::cout << rotulo();

		std::cout << "1- Actualizar producto por codigo." << std::endl;
		std::cout << "2- Actualizar producto por nombre comercial." << std::endl;
		std::cout << "3- Retornar.\n"
				  << std::endl;
		std::cout << "Opcion: ";
		std::cin >> opc;

		if (opc == 1)
			manProActualizarPorCod();

		else if (opc == 2)
			manProActualizarPorNom();

		else if (opc == 3)
			break;

		else
			std::cout << "Opcion incorrecta, digite de nuevo." << std::endl;

		system("pause");
	}
}

void Interfaz::manProActualizarPorCod()
{
	double precioCosto = 0.0;
	int opc, existencia = 0;
	std::string codigo;

	while (true)
	{
		system("cls");
		std::cout << rotulo();

		std::cout << "1- Actualizar precio." << std::endl;
		std::cout << "2- Actualizar existencia." << std::endl;
		std::cout << "3- Retornar.\n"
				  << std::endl;
		std::cout << "Opcion: ";
		std::cin >> opc;

		if (opc == 1)
		{
			system("cls");
			std::cout << productos;

			std::cout << "Digite el codigo del producto y el nuevo precio. " << std::endl;
			std::cout << "Codigo: ";
			std::cin >> codigo;
			std::cout << "Nuevo precio: ";
			std::cin >> precioCosto;

			try
			{
				if (productos->actPrecioPorCodigo(codigo, precioCosto))
				{
					system("cls");

					std::cout << productos->retornarElementoPorCodigo(codigo);
					std::cout << "\nPrecio del producto actualizado correctamente...\n";
				}
				else
					excepciones->exProducotActPrecioPorCodigo();
			}
			catch (const ExcepcionesAbstract &e)
			{
				cout << e.descripcion();
			}
		}
		else if (opc == 2)
		{
			system("cls");
			std::cout << productos;

			std::cout << "Digite el codigo del producto y la nueva existencia. \n";
			std::cout << "Codigo: ";
			std::cin >> codigo;
			std::cout << "Nueva existencia: ";
			std::cin >> existencia;

			try
			{
				if (productos->actExistenciaPorCodigo(codigo, existencia))
				{
					system("cls");

					std::cout << productos->retornarElementoPorCodigo(codigo);
					std::cout << "\nExsistencia del producto actualizado correctamente...\n";
				}
				else
					excepciones->exProducotActPrecioPorCodigo();
			}
			catch (const ExcepcionesAbstract &e)
			{
				std::cout << e.descripcion();
			}
		}
		else if (opc == 3)
			break;

		else
			std::cout << "Opcion incorrecta, digite de nuevo.\n";

		system("pause");
	}
}

void Interfaz::manProActualizarPorNom()
{
	std::string nombreComercial;
	double precioCosto = 0.0;
	int opc, existencia = 0;

	while (true)
	{
		system("cls");
		std::cout << rotulo();

		std::cout << "1- Actualizar precio." << std::endl;
		std::cout << "2- Actualizar existencia." << std::endl;
		std::cout << "3- Retornar.\n"
				  << std::endl;
		std::cout << "Opcion: ";
		std::cin >> opc;

		if (opc == 1)
		{
			system("cls");
			std::cout << productos;

			std::cout << "Digite el nombre comercial del producto y el nuevo precio. " << std::endl;
			std::cout << "Nombre comercial: ";
			std::getline(cin, nombreComercial);
			std::cout << "Nuevo precio: ";
			std::cin >> precioCosto;

			try
			{
				if (productos->actPrecioPorNComercial(nombreComercial, precioCosto))
				{
					system("cls");

					std::cout << productos->retornarElementoPorNombreC(nombreComercial);
					std::cout << "\nPrecio del producto actualizado correctamente...\n";
				}
				else
					excepciones->exProducotActPrecioPorNComercial();
			}
			catch (const ExcepcionesAbstract &e)
			{
				std::cout << e.descripcion();
			}
		}
		else if (opc == 2)
		{
			system("cls");
			std::cout << productos;

			std::cout << "Digite el nombre comercial del producto y la nueva existencia. " << std::endl;
			std::cout << "Nombre comercial: ";
			std::getline(cin, nombreComercial);
			std::cout << "Nueva existencia: ";
			std::cin >> existencia;

			try
			{
				if (productos->actExistenciaPorNcomercial(nombreComercial, existencia))
				{
					system("cls");

					std::cout << productos->retornarElementoPorNombreC(nombreComercial);
					std::cout << "\nExsistencia del producto actualizada correctamente...\n";
				}
				else
					excepciones->exProductoActExistenciaPorNComercial();
			}
			catch (const ExcepcionesAbstract &e)
			{
				std::cout << e.descripcion();
			}
		}
		else if (opc == 3)
			break;

		else
			std::cout << "Opcion incorrecta, digite de nuevo." << std::endl;

		system("pause");
	}
}

void Interfaz::venta()
{
	int opc;

	while (true)
	{
		system("cls");
		std::cout << rotulo();

		std::cout << "1- Crear factura nueva." << std::endl;
		std::cout << "2- Retornar.\n"
				  << std::endl;
		std::cout << "Opccion: ";
		std::cin >> opc;

		if (opc == 1)
			venCrearNueva();

		else if (opc == 2)
			break;

		else
			std::cout << "Opcion incorrecta, digite de nuevo.\n";

		system("pause");
	}
}

void Interfaz::venCrearNueva()
{
	system("cls");

	bool bandera = true, bandera2 = true;
	std::string numero, cedula, codigo;
	int cantidad = 0;

	std::cout << "Digite el numero de factura: ";
	std::cin >> numero;
	std::cout << endl;
	std::cout << "Digite el numero de cedula del cliente: ";
	std::cin >> cedula;

	CompraAbstract *carrito = nullptr;

	while (true)
	{

		try
		{
			system("cls");

			std::cout << productos;

			std::cout << "Digite el codigo del producto a agregar: ";
			std::cin >> codigo;
			std::cout << endl;
			std::cout << "Digite la cantidad de productos para llevar: ";
			std::cin >> cantidad;
			std::cout << endl;

			ProductoAbstract *p = productos->retornarElementoPorCodigo(codigo);

			if (p)
			{
				if (!bandera2)
					carrito = new Decorador(p->getPrecioCosto(), p->getCodigo(), cantidad, carrito, p->getPorcentaje());

				else
				{
					carrito = new Carrito(p->getPrecioCosto(), p->getCodigo(), cantidad, p->getPorcentaje());
					bandera2 = false;
				}
				if (ventas->realizarVenta(productos, codigo, cantidad))
					ventas->conteoDeCompras(clientes, cedula, cantidad);

				else
					excepciones->exVentaCantidadLimitada();
			}
			else
				excepciones->exProductoEliminarElementoPorCodigo();

			std::cout << "Desea agregar otro producto al carrito? Si = 1 || No = 0: ";
			cin >> bandera;

			if (!bandera)
			{
				Factura *factura = new Factura(carrito, cedula, numero);

				if (facturas->agregarElemento(factura))
				{
					system("cls");

					std::cout << factura;
					std::cout << "Compra realizada correctamente...\n";
					break;
				}
				else
					excepciones->exVentaAgregar();
			}
		}
		catch (const ExcepcionesAbstract &e)
		{
			std::cout << e.descripcion();
			break;
		}
	}
}

void Interfaz::reportes()
{
	int opc;

	while (true)
	{
		system("cls");
		std::cout << rotulo();

		std::cout << "1- Reportar todos los productos del minisuper." << std::endl;
		std::cout << "2- Reportar solo los productos de una determinada categoria." << std::endl;
		std::cout << "3- Reportar los productos que esten por debajo de su existencia." << std::endl;
		std::cout << "4- Reportar las facturas de un determinado cliente por su cedula." << std::endl;
		std::cout << "5- Reportar las cedulas de los 5 mejores clientes que compran en el minisuper." << std::endl;
		std::cout << "6- Retornar.\n"
				  << std::endl;
		std::cout << "Opcion: ";
		std::cin >> opc;

		if (opc == 1)
			repProductos();

		else if (opc == 2)
			repPorCategoria();

		else if (opc == 3)
			repBajoExistencia();

		else if (opc == 4)
			repFacturaPorCed();

		else if (opc == 5)
			repMejoresClientes();

		else if (opc == 6)
			break;

		else
			std::cout << "Opcion incorrecta, digite de nuevo.\n";

		system("pause");
	}
}

void Interfaz::repProductos()
{
	system("cls");
	cout << productos;
}

void Interfaz::repPorCategoria()
{
	int categoria = 0;

	while (true)
	{
		system("cls");

		std::cout << "1- Conserva.\n";
		std::cout << "2- Abarrote.\n";
		std::cout << "3- Embutido.\n";
		std::cout << "4- Salir.\n\n";

		std::cout << "Digite la categoria: ";
		std::cin >> categoria;

		if (categoria < 1 && categoria > 3)
			std::cout << "Categoria fuera de rango...";

		else if (categoria == 4)
			break;

		else
		{
			system("cls");
			std::cout << productos->reportarPorCategoria(categoria);
			system("pause");
		}
	}
}

void Interfaz::repBajoExistencia()
{
	system("cls");
	std::cout << productos->reportarBajoExistencia();
}

void Interfaz::repFacturaPorCed()
{
	std::string cedula;
	system("cls");

	if (!clientes->isEmpy())
	{
		cout << clientes;
		std::cout << "Digite la cedula del cliente: ";
		std::cin >> cedula;

		system("cls");
		std::cout << facturas->reportarPorCedula(cedula);
	}
	else
		std::cout << "Lista de clientes vacia...\n";
}

void Interfaz::repMejoresClientes()
{
	system("cls");
	std::cout << clientes->reportarMejoresClientes();
}
