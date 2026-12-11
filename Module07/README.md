# CPP Module 07

## Ejercicio: 00

**Empieza con unas cuantas funciones**

### Directorio

`ex00/`

### Archivos a entregar

- `Makefile`
- `main.cpp`
- `whatever.{h, hpp}`

### Prohibido

- Ninguno.

---

## Descripción

Implementa las siguientes plantillas de función:

- `swap`: intercambia los valores de dos parámetros dados. No devuelve nada.
- `min`: compara los dos valores recibidos como parámetros y devuelve el menor. Si son iguales, devuelve el segundo.
- `max`: compara los dos valores recibidos como parámetros y devuelve el mayor. Si son iguales, devuelve el segundo.

Estas funciones se pueden llamar con argumentos de cualquier tipo. El único requisito es que los dos argumentos sean del mismo tipo y admitan todos los operadores de comparación.

Las plantillas deben definirse en los archivos de cabecera.

---

## Ejemplo de uso

Al ejecutar el siguiente código:

```cpp
int main( void ) {
    int a = 2;
    int b = 3;
    ::swap( a, b );
    std::cout << "a = " << a << ", b = " << b << std::endl;
    std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
    std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;

    std::string c = "chaine1";
    std::string d = "chaine2";
    ::swap(c, d);
    std::cout << "c = " << c << ", d = " << d << std::endl;
    std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
    std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;

    return 0;
}
```

La salida debe ser:

```text
a = 3, b = 2
min(a, b) = 2
max(a, b) = 3
c = chaine2, d = chaine1
min(c, d) = chaine1
max(c, d) = chaine2
```

---

## Ejercicio: 01

**Iter**

### Directorio

`ex01/`

### Archivos a entregar

- `Makefile`
- `main.cpp`
- `iter.{h, hpp}`

### Prohibido

- Ninguno.

---

## Descripción

Implementa una plantilla de función `iter` que reciba tres parámetros y no devuelva nada.

- El primer parámetro es la dirección de un array.
- El segundo es la longitud del array, pasada como un valor constante (`const`).
- El tercero es una función que se llamará sobre cada elemento del array.

Entrega un archivo `main.cpp` que contenga tus pruebas. Proporciona suficiente código para generar un ejecutable de prueba.

Tu plantilla de función `iter` debe funcionar con cualquier tipo de array. El tercer parámetro puede ser una instancia de una plantilla de función.

La función recibida como tercer parámetro puede recibir su argumento por referencia constante o por referencia no constante, según el contexto.

> Piensa detenidamente en cómo admitir tanto elementos constantes como no constantes en tu función `iter`.

---

## Ejercicio: 02

**Array**

### Directorio

`ex02/`

### Archivos a entregar

- `Makefile`
- `main.cpp`
- `Array.{h, hpp}`
- `Array.tpp` (opcional)

### Compilación

Desde `Module07/ex02`, ejecuta `make` con un compilador compatible con C++98.
El objetivo predeterminado construye el ejecutable `Array` a partir de `main.cpp`.
`make` muestra los títulos aunque el ejecutable ya esté al día.
Los cambios en `Array.hpp` o `Array.tpp` vuelven a compilar `main.cpp`.
Ejecuta `./Array` para correr las pruebas de `main.cpp`.

- `make clean` elimina `main.o`.
- `make fclean` elimina también el ejecutable `Array`.
- `make re` limpia y vuelve a compilar el ejercicio.

### Prohibido

- Ninguno.

---

## Descripción

Desarrolla una plantilla de clase `Array` que contenga elementos de tipo `T` e implemente el siguiente comportamiento y las siguientes funciones:

- Construcción sin parámetros: crea un array vacío.
- Construcción con un `unsigned int n` como parámetro: crea un array de `n` elementos inicializados por defecto. Consejo: prueba a compilar `int * a = new int();` y después muestra `*a`.
- Construcción por copia y operador de asignación. En ambos casos, modificar el array original o su copia después de copiarlo no debe afectar al otro array.
- DEBES utilizar el operador `new[]` para reservar memoria. Está prohibida la reserva preventiva de memoria (reservar memoria por adelantado). Tu programa nunca debe acceder a memoria no reservada.
- Se puede acceder a los elementos mediante el operador de subíndice: `[]`.
- Al acceder a un elemento mediante el operador `[]`, si su índice está fuera de los límites del array, se lanza una excepción de tipo `std::exception`.
- Una función miembro `size()` que devuelva el número de elementos del array. Esta función miembro no recibe parámetros y no debe modificar la instancia actual.

Como de costumbre, asegúrate de que todo funciona como se espera y entrega un archivo `main.cpp` que contenga tus pruebas.

