#include <iostream>
#include "Personaje.h"

using namespace std;

int main()
{
    Personaje jugador(100, 20);
    Personaje enemigo(100, 15);

    int opcion;

    cout << "=============================\n";
    cout << "     BATALLA DE PERSONAJES\n";
    cout << "=============================\n";

    while (jugador.estaVivo() && enemigo.estaVivo())
    {
        cout << "\n-----------------------------\n";
        cout << "Vida del jugador: " << jugador.obtenerVida() << endl;
        cout << "Vida del enemigo: " << enemigo.obtenerVida() << endl;

        cout << "\nElige una accion:\n";
        cout << "1. Atacar\n";
        cout << "2. Curarse\n";
        cout << "Opcion: ";
        cin >> opcion;

        if (opcion == 1)
        {
            jugador.atacar(enemigo);

            if (enemigo.estaVivo())
            {
                cout << "El enemigo contraataca.\n";
                enemigo.atacar(jugador);
            }
        }
        else if (opcion == 2)
        {
            jugador.curarse();

            if (enemigo.estaVivo())
            {
                cout << "El enemigo contraataca.\n";
                enemigo.atacar(jugador);
            }
        }
        else
        {
            cout << "Opcion no valida.\n";
        }
    }

    cout << "\n=============================\n";
    cout << "          FIN DEL JUEGO\n";
    cout << "=============================\n";

    if (jugador.estaVivo())
    {
        cout << "¡Ganaste!\n";
    }
    else
    {
        cout << "Perdiste.\n";
    }

    return 0;
}