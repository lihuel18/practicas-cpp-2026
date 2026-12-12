# Carpeta de Campo - Ejercicio 5: Cálculo de Factorial

## 1. Objetivo
Desarrollar un programa en C++ que calcule el factorial de un número entero no negativo ($n!$), validando entradas negativas y previniendo el desbordamiento de memoria.

## 2. Conceptos Aplicados
* **Tipo de dato `unsigned long long`:** Permite almacenar enteros positivos de hasta 64 bits (hasta $20!$ sin desbordamiento), evitando el *overflow* que ocurre con un `int` estándar a partir de $13!$.
* **Validación de dominio (`if - else`):** Controla que el número ingresado no sea negativo antes de iniciar el cálculo.
* **Bucle acumulativo (`for`):** Multiplica sucesivamente el acumulador `factorial` (inicializado en `1`) por cada entero `i` desde `1` hasta `numero` (`factorial *= i`).

## 3. Prueba de Escritorio
* **Caso 1 (Número válido):**
  * **Entrada:** `numero = 5`
  * **Proceso:** `1 * 1 = 1` $\rightarrow$ `1 * 2 = 2` $\rightarrow$ `2 * 3 = 6` $\rightarrow$ `6 * 4 = 24` $\rightarrow$ `24 * 5 = 120`
  * **Salida esperada:** `El factorial de 5 es 120`
* **Caso 2 (Número negativo):**
  * **Entrada:** `numero = -3`
  * **Proceso:** `numero < 0` es verdadero
  * **Salida esperada:** `El factorial de un número negativo no está definido.`