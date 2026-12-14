# CPP Module 08

Contenedores con plantillas, iteradores y algoritmos.

## Reglas específicas del módulo

Utiliza la STL siempre que sea apropiado, en especial los contenedores (`std::vector`, `std::list`, `std::map`, etc.) y los algoritmos de `<algorithm>`. Aprovéchalos tanto como puedas. Se penalizará prescindir de ellos aunque el código funcione.

Puedes definir las plantillas en los archivos de cabecera o declarar las plantillas en las cabeceras y escribir sus implementaciones en archivos `.tpp`. Las cabeceras son obligatorias y los archivos `.tpp` son opcionales.

---

## Ejercicio: 00

**Búsqueda sencilla**

### Directorio

`ex00/`

### Archivos a entregar

- `Makefile`
- `main.cpp`
- `easyfind.{h, hpp}`
- `easyfind.tpp` (opcional)

### Prohibido

- Ninguno.

---

## Descripción

Escribe una plantilla de función `easyfind` parametrizada por el tipo `T`. La función recibe dos argumentos. El primero es de tipo `T` y el segundo es un entero.

Si `T` es un contenedor de enteros, la función debe encontrar la primera aparición del entero recibido dentro del contenedor. Si el entero no aparece, puedes lanzar una excepción o devolver un valor de error de tu elección. Para orientarte, fíjate en cómo se comportan los contenedores de la biblioteca estándar.

Escribe y entrega tus propias pruebas para comprobar que todo funciona como se espera.

> Puedes limitarte a contenedores no asociativos.

---

## Ejercicio: 01

**Distancia entre números (`Span`)**

### Directorio

`ex01/`

### Archivos a entregar

- `Makefile`
- `main.cpp`
- `Span.{h, hpp}`
- `Span.cpp`

### Prohibido

- Ninguno.

---

## Descripción

Desarrolla una clase `Span` que pueda almacenar como máximo `N` enteros. El constructor recibe `N`, de tipo `unsigned int`, como único parámetro.

- `addNumber()` añade un solo número. Si ya hay `N` elementos almacenados, cualquier intento de añadir otro debe lanzar una excepción.
- `shortestSpan()` y `longestSpan()` devuelven, respectivamente, la distancia más corta y la más larga entre dos de los números almacenados. Ambas funciones deben lanzar una excepción si hay menos de dos números.

Implementa también una función miembro que añada varios números en una sola llamada a partir de un rango de iteradores.

> Algunos contenedores de la STL tienen funciones miembro que reciben un rango de iteradores para insertar una secuencia de elementos.

Escribe tus propias pruebas, más exhaustivas que el ejemplo siguiente. Prueba `Span` con al menos 10 000 números. Si puedes, prueba con más.

---

## Ejemplo de uso

Ejecuta el siguiente código.

```cpp
int main()
{
    Span sp = Span(5);

    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;

    return 0;
}
```

Debes obtener esta salida.

```text
2
14
```

---

## Ejercicio: 02

**Abominación mutante**

### Directorio

`ex02/`

### Archivos a entregar

- `Makefile`
- `main.cpp`
- `MutantStack.{h, hpp}`
- `MutantStack.tpp` (opcional)

### Prohibido

- Ninguno.

---

## Descripción

Crea una clase `MutantStack` a partir de `std::stack`. La clase debe ofrecer todas las funciones miembro de `std::stack` y, además, proporcionar iteradores para recorrer sus elementos.

Escribe y entrega tus propias pruebas para comprobar que todo funciona como se espera.

---

## Ejemplo de uso

```cpp
int main()
{
    MutantStack<int> mstack;

    mstack.push(5);
    mstack.push(17);

    std::cout << mstack.top() << std::endl;

    mstack.pop();

    std::cout << mstack.size() << std::endl;

    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    // [...]
    mstack.push(0);

    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();

    ++it;
    --it;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
    std::stack<int> s(mstack);
    return 0;
}
```

Ejecuta la prueba con `MutantStack` y repítela con otro contenedor, por ejemplo, `std::list`. Las dos ejecuciones deben dar la misma salida. Adapta el código a las funciones miembro del contenedor que uses. En `std::list`, por ejemplo, puedes usar `push_back()` en lugar de `push()`.
