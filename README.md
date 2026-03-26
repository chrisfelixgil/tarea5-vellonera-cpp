# 🎵 Tarea #5 - Vellonera (Lista Doblemente Enlazada)

## 📲 Descripción
Este proyecto consiste en el desarrollo de una **Vellonera (jukebox)** en consola, implementado en C++. La aplicación permite gestionar una lista de canciones usando una **lista doblemente enlazada** como estructura de datos principal.

Las canciones se almacenan ordenadas automáticamente de **menor a mayor duración** cada vez que se agrega una nueva. El usuario puede navegar entre canciones, activar la repetición de lista, y eliminar canciones de forma interactiva.

✨ Características:
- ✅ **Lista doblemente enlazada** – Cada `Cancion` mantiene punteros `_siguiente` y `_anterior`.
- ✅ **Agregar canciones** – Se insertan al final y la lista se reordena automáticamente por duración.
- ✅ **Ordenamiento automático** – Bubble Sort que ordena las canciones de menor a mayor según `minutos:segundos`.
- ✅ **Navegación** – Avanzar y retroceder entre canciones con un puntero `_actual`.
- ✅ **Repetición** – Modo repetición que hace que la lista sea circular al navegar.
- ✅ **Eliminar canciones** – Por índice, reconectando correctamente los nodos vecinos.
- ✅ **Interfaz por consola** – Menú interactivo con todas las opciones disponibles.

Es la quinta tarea de la materia de **Estructura de Datos** impartida por el profesor **Raydelto Hernández**.

## 🗂️ Estructura del proyecto
| Archivo          | Descripción |
|------------------|-------------|
| `main.cpp`       | Punto de entrada: menú interactivo con todas las opciones de la vellonera. |
| `Cancion.h`      | Declaración de la clase `Cancion` y el struct `tiempo` (minutos, segundos). |
| `Cancion.cpp`    | Constructor de `Cancion`, inicializa los punteros `_siguiente` y `_anterior` en `NULL`. |
| `Vellonera.h`    | Declaración de la clase `Vellonera` con sus punteros `_primera`, `_ultima` y `_actual`. |
| `Vellonera.cpp`  | Implementación de `Agregar`, `OrdenarCanciones`, `CancionSiguiente`, `CancionAnterior` y `Eliminar`. |
| `Makefile`       | Reglas para compilar y enlazar el programa. |

## 🧠 Estructura de datos utilizada

```
[Cancion A] <--> [Cancion B] <--> [Cancion C] <--> ... <--> [Cancion N]
     ^                                                              ^
  _primera                                                      _ultima

  _actual → apunta a la canción que se está "reproduciendo"
  _repetir → si true, la navegación es circular (al llegar al final vuelve al inicio)
```

Cada nodo `Cancion` contiene:
- `_titulo` / `_artista` — datos de la canción
- `_duracion` — struct `tiempo` con `minutos`, `segundos` y `GetTiempoTotal()`
- `_siguiente` / `_anterior` — punteros al nodo siguiente y anterior

## 👤 Autor
- **Nombre:** Christian Gil
- **Matrícula:** 2012-1036

## 🚀 Instrucciones de uso
1. Abre una terminal en la carpeta del proyecto.
2. Compila con Make:
   ```bash
   make
   ```
3. Ejecuta el programa:
   ```bash
   .\main
   ```
   (En Linux/Mac: `./main`)

4. El menú ofrece las siguientes opciones:
   - `1` — Agregar nueva canción (título, artista, duración)
   - `2` — Visualizar todas las canciones en orden
   - `3` — Mostrar la canción actual
   - `4` — Avanzar a la próxima canción
   - `5` — Retroceder a la canción anterior
   - `6` — Activar/desactivar repetición en lista
   - `7` — Eliminar una canción por número
   - `8` — Salir

### Compilación manual (sin Make)
```bash
g++ -g -c Cancion.cpp
g++ -g -c Vellonera.cpp
g++ Cancion.o Vellonera.o main.cpp -g -o main
.\main
```

## 🛠️ Tecnologías utilizadas

<p align="center">
  <a href="https://skillicons.dev">
    <img src="https://skillicons.dev/icons?i=cpp,gcc,windows&theme=dark" />
  </a>
</p>

| Tecnología | Descripción |
|------------|-------------|
| **C++** | Lenguaje del proyecto. |
| **g++ / GCC** | Compilador utilizado para construir el ejecutable. |
| **Make** | Herramienta de construcción mediante `Makefile`. |

## 🙏 Créditos
Esta tarea fue desarrollada como parte de la materia de **Estructura de Datos** impartida por el profesor **Raydelto Hernández**.

## 📄 Licencia
Este proyecto se distribuye bajo la licencia MIT, lo que significa que puedes utilizarlo, modificarlo y distribuirlo libremente.
