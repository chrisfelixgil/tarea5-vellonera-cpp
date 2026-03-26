#include "Vellonera.h"
#include <fstream>
#include <string>
#include <vector>
#include <iostream>

using namespace std;

Vellonera::Vellonera(): _repetir(false), _primera(NULL) , _ultima(NULL),  _actual(NULL)
{
}

void Vellonera::Agregar(Cancion* cancion)
{
    if (_primera == NULL)
    {
        _primera = cancion;
        _ultima = cancion;
        cancion->SetAnterior(NULL);
        cancion->SetSiguiente(NULL);
    }
    else
    {
        cancion->SetAnterior(_ultima);
        cancion->SetSiguiente(NULL);
        _ultima->SetSiguiente(cancion);
        _ultima = cancion;
    }
    OrdenarCanciones();
}

void Vellonera::OrdenarCanciones()
{
    if (_primera == NULL || _primera->GetSiguiente() == NULL)
        return;

    bool intercambio = true;
    while (intercambio)
    {
        intercambio = false;
        Cancion* actual = _primera;
        while (actual->GetSiguiente() != NULL)
        {
            Cancion* siguiente = actual->GetSiguiente();
            if (actual->GetDuracion().GetTiempoTotal() > siguiente->GetDuracion().GetTiempoTotal())
            {
                // Intercambiar datos en lugar de nodos para mantener los punteros de _actual intactos
                string tmpTitulo = actual->GetTitulo();
                string tmpArtista = actual->GetArtista();
                tiempo tmpDuracion = actual->GetDuracion();
                tiempo sigDuracion = siguiente->GetDuracion();

                actual->SetTitulo(siguiente->GetTitulo());
                actual->SetArtista(siguiente->GetArtista());
                actual->SetDuracion(sigDuracion);

                siguiente->SetTitulo(tmpTitulo);
                siguiente->SetArtista(tmpArtista);
                siguiente->SetDuracion(tmpDuracion);

                intercambio = true;
            }
            actual = actual->GetSiguiente();
        }
    }
}

void Vellonera::CancionSiguiente()
{
    if (_primera == NULL)
    {
        cout << "No hay canciones en la vellonera." << endl;
        return;
    }

    if (_actual == NULL)
    {
        _actual = _primera;
    }
    else if (_actual->GetSiguiente() != NULL)
    {
        _actual = _actual->GetSiguiente();
    }
    else if (_repetir)
    {
        _actual = _primera;
    }
    else
    {
        cout << "Ya esta en la ultima cancion. Active la repeticion para volver al inicio." << endl;
        return;
    }

    tiempo duracion = _actual->GetDuracion();
    cout << "Reproduciendo: " << _actual->GetTitulo() << " " << _actual->GetArtista()
         << " (" << duracion.minutos << ":" << duracion.segundos << ")" << endl;
}

void Vellonera::CancionAnterior()
{
    if (_primera == NULL)
    {
        cout << "No hay canciones en la vellonera." << endl;
        return;
    }

    if (_actual == NULL)
    {
        cout << "No hay ninguna cancion reproduciendose en este momento." << endl;
        return;
    }
    else if (_actual->GetAnterior() != NULL)
    {
        _actual = _actual->GetAnterior();
    }
    else if (_repetir)
    {
        _actual = _ultima;
    }
    else
    {
        cout << "Ya esta en la primera cancion. Active la repeticion para ir al final." << endl;
        return;
    }

    tiempo duracion = _actual->GetDuracion();
    cout << "Reproduciendo: " << _actual->GetTitulo() << " " << _actual->GetArtista()
         << " (" << duracion.minutos << ":" << duracion.segundos << ")" << endl;
}

bool Vellonera::Eliminar(int indice)
{
    if (_primera == NULL || indice < 0)
        return false;

    Cancion* actual = _primera;
    int i = 0;
    while (actual != NULL && i < indice)
    {
        actual = actual->GetSiguiente();
        i++;
    }

    if (actual == NULL)
        return false;

    if (_actual == actual)
        _actual = actual->GetSiguiente() != NULL ? actual->GetSiguiente() : actual->GetAnterior();

    if (actual->GetAnterior() != NULL)
        actual->GetAnterior()->SetSiguiente(actual->GetSiguiente());
    else
        _primera = actual->GetSiguiente();

    if (actual->GetSiguiente() != NULL)
        actual->GetSiguiente()->SetAnterior(actual->GetAnterior());
    else
        _ultima = actual->GetAnterior();

    delete actual;
    return true;
}

