#ifndef NODO_H
#define NODO_H

template <class T>
class Nodo
{
private:
	Nodo *next;
	T *dato;

public:
	Nodo();

	Nodo(T *);

	virtual ~Nodo();

	Nodo<T> *getNext();

	T *getDato();

	void setDato(T *);

	void setNext(Nodo<T> *);
};

#endif // !NODO_H

template <class T>
Nodo<T>::Nodo()
{
	next = nullptr;
	dato = nullptr;
}

template <class T>
Nodo<T>::Nodo(T *_dato)
{
	next = nullptr;
	dato = _dato;
}

template <class T>
Nodo<T>::~Nodo()
{
	if (dato)
		delete next;
}

template <class T>
Nodo<T> *Nodo<T>::getNext()
{
	return next;
}

template <class T>
T *Nodo<T>::getDato()
{
	return dato;
}

template <class T>
inline void Nodo<T>::setDato(T *_dato)
{
	dato = _dato;
}

template <class T>
void Nodo<T>::setNext(Nodo<T> *_next)
{
	next = _next;
}