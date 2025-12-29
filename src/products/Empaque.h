#ifndef EMPAQUE_H
#define EMPAQUE_H

class Empaque
{
private:
	bool tripa;

public:
	Empaque();
	Empaque(bool);
	virtual ~Empaque();
	bool getTripa();
};

#endif // !EMPAQUE_H
