# Minisuper Management System
Sistema de gestión de minisúper desarrollado en C++, orientado a consola, que implementa ventas, facturación, manejo de productos y clientes utilizando programación orientada a objetos, patrones de diseño y persistencia en archivos `.txt`.

## Descripción General
Minisuper Management System es una aplicación desarrollada como proyecto de programación, cuyo objetivo es simular el funcionamiento básico de un minisúper.

El sistema permite administrar:
- Clientes
- Productos por categoría
- Carrito de compras
- Ventas y facturación
- Persistencia de datos en archivos de texto

El proyecto está estructurado por módulos y carpetas, aplicando principios de alta cohesión y bajo acoplamiento, uso extensivo de herencia, polimorfismo, templates, excepciones personalizadas y patrones de diseño como Decorator, Singleton y Adapter.

## Características Principales

- Gestión de clientes
- Gestión de productos por categoría
- Carrito de compras
- Generación de facturas
- Persistencia en archivos `.txt`
- Uso de listas genéricas con templates
- Manejo de excepciones personalizadas
- Aplicación de patrones de diseño
- Interfaz por consola
- Arquitectura modular en C++

## Tecnologías Utilizadas
### Lenguaje

- C++ (C++17 o superior)

## Programación

- Programación Orientada a Objetos (POO)
- Templates (Tipos genéricos)
- Manejo de archivos (fstream)
- Excepciones personalizadas
- STL básica (iostream, sstream, iomanip)

## Patrones de Diseño

- Decorator (para cálculo dinámico de compras)
- Singleton (manejo centralizado de archivos)
- Adapter (adaptación de objetos base)
- DAO-like (persistencia separada de la lógica)

### Tooling

- CMake
- Compilador GCC / MinGW
- Visual Studio Code / CLion
- Git & GitHub

## Arquitectura del Proyecto

El proyecto está organizado por capas y módulos funcionales:

```bash
Proyecto Minisuper
├── data/            // Archivos .txt (persistencia)
├── docs/            // Documentación e imágenes
├── include/         // Clases base y cabeceras comunes
├── src/
│   ├── clients/     // Clientes
│   ├── control/     // Controladora principal
│   ├── core/        // Clases base, listas, fechas
│   ├── decorators/ // Decorator de compras
│   ├── exceptions/ // Excepciones personalizadas
│   ├── persistence// Manejo de archivos
│   ├── products/   // Productos y categorías
│   ├── sales/      // Ventas, carrito, factura
│   ├── ui/         // Interfaz por consola
│   └── main.cpp    // Punto de entrada
├── CMakeLists.txt
└── .gitignore
```
## Módulos Principales
### Core
Contiene las clases base del sistema:

- ObjetoBase
- AdaptadorBase
- Fecha
- Nodo
- ListaGenerica<T>
Implementa:
- Herencia
- Polimorfismo
- Templates
- Sobrecarga de operadores

### Productos
Modela los distintos tipos de productos:

- ProductoAbstract
- Abarrote
- Carne
- Conserva
- Embutido
- Empaque
- Perecedero
- ProductoPerecedero
- Categoria

Permite manejar precios, códigos, existencias y categorías.

### Clientes

- Cliente
- Administra la información del cliente y sus compras.
- Ventas
- Carrito
- Venta
- Factura
- CompraAbstract

Gestiona el proceso completo de compra y facturación.

### Decorators
Implementa el patrón Decorator para extender dinámicamente el comportamiento de las compras:

- Cálculo de costo
- Manejo de cantidades
- Porcentajes adicionales

### Excepciones
Excepciones personalizadas para control de errores:

- Productos
- Ventas
- Fechas

Ejemplos:
- Validación de fechas
- Control de existencias
- Errores en operaciones de venta

Persistencia

- `Archivo` (Singleton)

Responsable de:
- Guardar información en archivos .txt
- Cargar clientes, productos y facturas
- Centralizar el acceso a datos persistentes

Interfaz
- `Interfaz`

Maneja la interacción por consola con el usuario:
- Menús
- Opciones del sistema
- Flujo de ejecución

## Requisitos Previos

## Persistencia de Datos
El sistema utiliza archivos de texto para almacenar información:
```bash
data/
├── Clientes.txt
├── Productos.txt
└── Facturas.txt
```

Requisitos Previos

- Compilador C++ compatible con C++17
- CMake 3.15+
- Sistema operativo Windows / Linux / macOS

## Compilación y Ejecución

```bash
mkdir build
cd build
cmake ..
cmake --build .
```
Ejecutar
```bash
./Minisuper
```
(o el ejecutable generado según el sistema operativo)

## Ejemplos Visuales
![System](docs/images/minisuper.png)

## Testing

- Pruebas manuales por consola
- Validación de excepciones
- Verificación de archivos generados
- Pruebas de listas genéricas
- Validación de cálculo de ventas

## Roadmap

- Interfaz gráfica (GUI)
- Reportes avanzados
- Exportación de facturas
- Persistencia en base de datos
- Manejo de usuarios y roles
- Optimización de estructuras de datos

## Autor

**Desarrollado por Sebastián Alpízar Porras**  
GitHub: https://github.com/sebastian-alpizar  
Email: sebastianalpiz@gmail.com


