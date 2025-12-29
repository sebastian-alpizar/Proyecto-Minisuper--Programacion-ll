#include "Empaque.h"

Empaque::Empaque() : tripa{false}
{
}

Empaque::Empaque(bool _tripa) : tripa{_tripa}
{
}

Empaque::~Empaque()
{
}

bool Empaque::getTripa()
{
    return tripa;
}
