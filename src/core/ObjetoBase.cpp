#include "ObjetoBase.h"

ObjetoBase::~ObjetoBase() {}

bool AdaptadorBase::guardarEnArchivo(ofstream &) const
{
    return true;
}

string AdaptadorBase::toString() const
{
    return typeid(*this).name();
}

ostream &operator<<(ostream &x, const ObjetoBase *objeto)
{
    x << objeto->toString();
    return x;
}
