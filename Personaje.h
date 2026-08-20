#pragma once
class Personaje
{
private:
	int vida;
	int ataque;
public:
	Personaje(int vidaInicial, int ataqueInicial);
	void atacar(Personaje& enemigo);
	void recibirDanio(int danio);
	void curarse();

	bool estaVivo();
	int obtenerVida();
};

