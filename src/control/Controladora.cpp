#include "Controladora.h"

Controladora::~Controladora()
{
}

void Controladora::ejecutar()
{
	bool bandera = true;

	Interfaz::cargarDeArchivo();

	while (bandera)
	{
		int opc = Interfaz::menuPrincipal();

		switch (opc)
		{
		case 1:
			Interfaz::mantenimiento();
			break;

		case 2:
			Interfaz::venta();
			break;

		case 3:
			Interfaz::reportes();
			break;

		case 4:
			bandera = false;
		}
	}

	Interfaz::guardarEnArchivo();

	std::cout << "Saliendo del menu, vuelva pronto...\n";
}
