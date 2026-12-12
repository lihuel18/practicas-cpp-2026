# Carpeta de Campo - Ejercicio 4: Par o Impar

## 1. Objetivo
Desarrollar un programa en C++ que determine si un número entero ingresado por el usuario es par o impar.

## 2. Conceptos Aplicados
* **Tipo de dato entero (`int`):** La paridad es una propiedad exclusiva de los números enteros y el operador módulo requiere operandos enteros.
* **Operador módulo (`%`):** Calcula el residuo (resto) de la división entera entre `numero` y `2`. Si `numero % 2 == 0`, la división es exacta y el número es par.
* **Estructura condicional (`if - else`):** Bifurca el flujo de ejecución según si la condición lógica se evalúa como verdadera o falsa.

## 3. Prueba de Escritorio
* **Caso 1 (Par):**
  * **Entrada:** `numero = 14`
  * **Proceso:** `14 % 2` $\rightarrow$ resto `0` (`0 == 0` es verdadero)
  * **Salida esperada:** `El número es par.`
* **Caso 2 (Impar):**
  * **Entrada:** `numero = 7`
  * **Proceso:** `7 % 2` $\rightarrow$ resto `1` (`1 == 0` es falso)
  * **Salida esperada:** `El número es impar.`