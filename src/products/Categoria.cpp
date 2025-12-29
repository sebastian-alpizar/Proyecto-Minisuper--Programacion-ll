#include "Categoria.h"

Categoria::~Categoria()
{
}

double Categoria::porcentajeGanancia(int _categoria) const
{
	switch (_categoria)
	{
	case 1:
		return 0.15;
		break;
	case 2:
		return 0.20;
		break;
	case 3:
		return 0.30;
		break;
	default:
		return 0.0;
	}
}