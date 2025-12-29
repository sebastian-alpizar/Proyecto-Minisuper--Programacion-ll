#ifndef LISTAGENERICA_H
#define LISTAGENERICA_H
#include <sstream>
#include "Nodo.h"
#include "ObjetoBase.h"
using namespace std;

template <class T>
class ListaGenerica : public ObjetoBase
{
private:
    Nodo<T> *inicio;

public:
    ListaGenerica();

    virtual ~ListaGenerica();

    void swap(Nodo<T> *, Nodo<T> *);
    void ordenarPorCompras();

    bool actExistenciaPorNcomercial(string, int);
    bool actPrecioPorNComercial(string, double);
    bool actExistenciaPorCodigo(string, int);
    bool actPrecioPorCodigo(string, double);
    bool eliminarElementoPorCodigo(string);
    bool eliminarElementoPorNombre(string);
    bool guardarEnArchivo(ofstream &) const;
    bool agregarElemento(T *);
    bool isEmpy();

    T *retornarElementoPorNombreC(string);
    T *retornarElementoPorCodigo(string);

    string reportarMejoresClientes();
    string reportarPorCedula(string);
    string reportarPorCategoria(int);
    string reportarBajoExistencia();
    string toString() const;
};

#endif // !LISTAPRODUCTOS_H

template <class T>
ListaGenerica<T>::ListaGenerica() : inicio{nullptr} {}

template <class T>
ListaGenerica<T>::~ListaGenerica()
{
    Nodo<T> *tmp = inicio;

    while (tmp)
    {
        inicio = inicio->getNext();
        delete tmp;
        tmp = inicio;
    }
}

template <class T>
inline void ListaGenerica<T>::ordenarPorCompras()
{
    Nodo<T> *tmp = inicio;
    bool bandera;

    if (inicio)
    {
        do
        {
            bandera = false;
            tmp = inicio;

            for (tmp; tmp->getNext(); tmp = tmp->getNext())
            {
                if (tmp->getDato()->getCantCompras() < tmp->getNext()->getDato()->getCantCompras())
                {
                    swap(tmp, tmp->getNext());
                    bandera = true;
                }
            }

        } while (bandera);
    }
}

template <class T>
inline void ListaGenerica<T>::swap(Nodo<T> *nodo1, Nodo<T> *nodo2)
{
    T *tmp = nodo1->getDato();
    nodo1->setDato(nodo2->getDato());
    nodo2->setDato(tmp);
}

template <class T>
inline bool ListaGenerica<T>::isEmpy()
{
    return !inicio;
}

template <class T>
inline bool ListaGenerica<T>::guardarEnArchivo(ofstream &file) const
{
    for (Nodo<T> *tmp = inicio; tmp; tmp = tmp->getNext())
        tmp->getDato()->guardarEnArchivo(file);

    return true;
}

template <class T>
bool ListaGenerica<T>::agregarElemento(T *_producto)
{
    Nodo<T> *tmp = inicio;

    for (tmp; tmp; tmp = tmp->getNext())
        if (tmp->getDato()->getCodigo() == _producto->getCodigo())
            return false;

    if (!inicio)
        inicio = new Nodo<T>(_producto);

    else
    {
        for (tmp = inicio; tmp->getNext(); tmp = tmp->getNext())
        {
        }
        tmp->setNext(new Nodo<T>(_producto));
    }
    return true;
}

template <class T>
bool ListaGenerica<T>::eliminarElementoPorCodigo(string cod)
{
    Nodo<T> *tmp = inicio;

    if (tmp->getDato()->getCodigo() == cod)
    {
        inicio = inicio->getNext();
        delete tmp;
    }
    else
    {
        Nodo<T> *anterior = nullptr;
        for (tmp; tmp && tmp->getDato()->getCodigo() != cod; tmp = tmp->getNext())
            anterior = tmp;

        if (!tmp)
            return false;
        else
        {
            anterior->setNext(tmp->getNext());
            delete tmp;
        }
    }
    return true;
}

template <class T>
bool ListaGenerica<T>::eliminarElementoPorNombre(string nombreC)
{
    Nodo<T> *tmp = inicio;

    if (tmp->getDato()->getNombreComercial() == nombreC)
    {
        inicio = inicio->getNext();
        delete tmp;
    }
    else
    {
        Nodo<T> *anterior = nullptr;
        for (tmp; tmp && tmp->getDato()->getCodigo() != nombreC; tmp = tmp->getNext())
            anterior = tmp;

        if (!tmp)
            return false;
        else
        {
            anterior->setNext(tmp->getNext());
            delete tmp;
        }
    }
    return true;
}

template <class T>
bool ListaGenerica<T>::actPrecioPorNComercial(string nombreC, double precio)
{
    Nodo<T> *tmp = inicio;

    for (tmp; tmp && tmp->getDato()->getNombreComercial() != nombreC; tmp = tmp->getNext())
    {
    }

    if (!tmp)
        return false;
    else
    {
        tmp->getDato()->setPrecioCosto(precio);
    }
    return true;
}

template <class T>
bool ListaGenerica<T>::actPrecioPorCodigo(string cod, double precio)
{
    Nodo<T> *tmp = inicio;

    for (tmp; tmp && tmp->getDato()->getCodigo() != cod; tmp = tmp->getNext())
    {
    }

    if (!tmp)
        return false;
    else
    {
        tmp->getDato()->setPrecioCosto(precio);
        return true;
    }
    return true;
}

template <class T>
bool ListaGenerica<T>::actExistenciaPorNcomercial(string nombreC, int existencia)
{
    Nodo<T> *tmp = inicio;

    for (tmp; tmp && tmp->getDato()->getNombreComercial() != nombreC; tmp = tmp->getNext())
    {
    }

    if (!tmp)
        return false;
    else
    {
        tmp->getDato()->setExistencia(existencia);
        return true;
    }
    return true;
}

template <class T>
bool ListaGenerica<T>::actExistenciaPorCodigo(string cod, int existencia)
{
    Nodo<T> *tmp = inicio;

    for (tmp; tmp && tmp->getDato()->getCodigo() != cod; tmp = tmp->getNext())
    {
    }

    if (!tmp)
        return false;
    else
    {
        tmp->getDato()->setExistencia(existencia);
        return true;
    }
    return true;
}

template <class T>
inline string ListaGenerica<T>::reportarMejoresClientes()
{
    Nodo<T> *tmp = inicio;
    stringstream x;

    ordenarPorCompras();

    if (!isEmpy())
    {
        for (int i = 0; i < 5 && tmp; i++)
        {

            x << tmp->getDato();
            tmp = tmp->getNext();
        }
    }
    else
        x << "Lista sin clientes...\n";

    return x.str();
}

template <class T>
string ListaGenerica<T>::reportarPorCedula(string ced)
{
    bool bandera = false;
    stringstream x;

    for (Nodo<T> *tmp = inicio; tmp; tmp = tmp->getNext())

        if (tmp->getDato()->getCedula() == ced)
        {
            x << tmp->getDato();
            bandera = true;
        }

    if (!bandera)
        x << "No se encontraron facturas con la cedula digitada.\n";

    return x.str();
}

template <class T>
string ListaGenerica<T>::reportarPorCategoria(int cat)
{
    bool bandera = false;
    stringstream x;

    for (Nodo<T> *tmp = inicio; tmp; tmp = tmp->getNext())

        if (tmp->getDato()->getCategoria() == cat)
        {
            x << tmp->getDato();
            bandera = true;
        }

    if (!bandera)
        x << "No se encontraron productos de esa categoria.\n";

    return x.str();
}

template <class T>
inline string ListaGenerica<T>::reportarBajoExistencia()
{
    bool bandera = false;
    stringstream x;

    for (Nodo<T> *tmp = inicio; tmp; tmp = tmp->getNext())

        if (tmp->getDato()->bajoExistencia())
        {
            x << tmp->getDato();
            bandera = true;
        }

    if (!bandera)
        x << "No se encontraron productos con baja existencia.\n";

    return x.str();
}

template <class T>
inline T *ListaGenerica<T>::retornarElementoPorCodigo(string cod)
{
    Nodo<T> *tmp = inicio;

    for (tmp; tmp && tmp->getDato()->getCodigo() != cod; tmp = tmp->getNext())
    {
    }

    if (!tmp)
        return nullptr;
    else
        return tmp->getDato();
}

template <class T>
inline T *ListaGenerica<T>::retornarElementoPorNombreC(string nombreC)
{
    Nodo<T> *tmp = inicio;

    for (tmp; tmp && tmp->getDato()->getNombreComercial() != nombreC; tmp = tmp->getNext())
    {
    }

    if (!tmp)
        return nullptr;
    else
        return tmp->getDato();
}

template <class T>
string ListaGenerica<T>::toString() const
{
    stringstream x;

   if (inicio)
        for (Nodo<T> *tmp = inicio; tmp; tmp = tmp->getNext())
            x << tmp->getDato() << endl;
    else
        x << "Lista vacia...\n";

    return x.str();
}