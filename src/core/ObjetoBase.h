#pragma once
#include <fstream>
#include <iomanip>
#include <sstream>
#include <iostream>
using namespace std;

class ObjetoBase
{
public:
	virtual ~ObjetoBase();
	virtual bool guardarEnArchivo(ofstream &) const = 0;
	virtual string toString() const = 0;
};

class AdaptadorBase : public ObjetoBase
{
public:
	virtual bool guardarEnArchivo(ofstream &) const;
	virtual string toString() const;
};

ostream &operator<<(ostream &, const ObjetoBase *);