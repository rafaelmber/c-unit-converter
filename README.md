# Unit Converter – Proyecto en C

## Descripción

**Unit Converter** es una aplicación de consola escrita en C que permite convertir unidades de:

* Longitud
* Masa
* Temperatura

El programa está diseñado de forma modular y profesional, utilizando:

* Separación en módulos (`.h` / `.c`)
* Punteros a funciones
* Máquina de estados para control de flujo
* Manejo seguro de entrada por consola
* Memoria dinámica

---

## Características

* Menú interactivo por consola
* Conversión entre múltiples unidades
* Validación de entradas del usuario
* Arquitectura modular
* Historial de conversiones en archivo
* Código portable (orientado a sistemas tipo Unix)

---

## Estructura del proyecto

```
.
├── include/
│   ├── conversion.h
│   ├── length.h
│   ├── mass.h
│   ├── temp.h
│   ├── menu.h
│   └── ui.h
│
├── src/
│   ├── conversion.c
│   ├── length.c
│   ├── mass.c
│   ├── temp.c
│   ├── menu.c
│   ├── ui.c
│   └── main.c
│
├── Makefile
└── README.md
```

---

## Requisitos

* GCC o compilador compatible con C17
* Sistema operativo tipo Unix (Linux, WSL, macOS)

---

## Compilación

El proyecto incluye un `Makefile`.

Para compilar:

```bash
make
```

Para limpiar:

```bash
make clean
```

El ejecutable generado será:

```bash
./unit_converter
```

---

## Uso

Al ejecutar:

```bash
./unit_converter
```

Flujo general:

1. Seleccionar tipo de unidad:

   * Length
   * Mass
   * Temperature
2. Elegir unidad de origen
3. Elegir unidad destino
4. Ingresar valor a convertir
5. Ver resultado
6. Repetir o salir

Ejemplo:

```
Select one unit type:
- Length
- Mass
- Temperature
- Exit
-> length

Select one unit:
- Meters (m)
- Kilometers (km)
- Inches (in)
- Exit
-> m

Select one unit:
- Meters (m)
- Kilometers (km)
- Inches (in)
- Exit
-> km

Insert a value:
-> 1500

Result: 1500.000 m -> 1.500 km
```

---

## Diseño interno

### Modelo de unidad

Cada unidad se define con:

```c
typedef struct {
    const char *id;
    const char *name;
    double (*as_input)(double);
    double (*as_output)(double);
} Unit_t;
```

La conversión se hace siempre pasando por la unidad base (SI).

---

## Archivo de log

Las conversiones se guardan en:

```
conversions.log
```

Formato:

```
Result: 1500.000 m -> 1.500 km
```

---

## Buenas prácticas aplicadas

* No se usa `scanf`
* Entrada segura con `fgets`
* Validación de longitud de línea
* Separación lógica / interfaz
* Uso de punteros a función
* Uso de `malloc` / `free`
* Compila sin warnings con:

  ```bash
  gcc -Wall -Wextra -Wpedantic -std=c17
  ```

---

## Posibles mejoras

* Soporte multiplataforma para limpiar terminal
* Más unidades (volumen, tiempo, energía)
* Configuración por archivo
* Interfaz gráfica

---

## Autor

Rafael Martinez
