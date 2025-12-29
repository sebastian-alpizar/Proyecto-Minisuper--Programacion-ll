#include "control/Controladora.h"

int main()
{
	Controladora *control = new Controladora;

	control->ejecutar();

	delete control;

	return 0;
}