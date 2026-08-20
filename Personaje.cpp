#include "Personaje.h"
#include <iostream>

using namespace std;
Personaje::Personaje(int vidaInicial, int ataqueInicial)
{
	vida = vidaInicial;
	ataque = ataqueInicial;
}
void Personaje::atacar(Personaje& enemigo)
{
	cout << "El personaje ataca.\n";
	enemigo.recibirDanio(ataque);
}
void Personaje::recibirDanio(int danio)
{
	vida = vida - danio;
	if (vida < 0)
	{
		vida = 0;
	}
}
void Personaje::curarse()
{
	vida = vida + 10;
	if (vida > 100)
	{
		vida = 100;
	}
	cout << "El personaje se ha curado 10 puntos.\n";
}
bool Personaje::estaVivo()
{
	return vida > 0;
}
int Personaje::obtenerVida()
{
	return vida;
}