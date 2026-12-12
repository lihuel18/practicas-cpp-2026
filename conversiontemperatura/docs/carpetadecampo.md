# Carpeta de Campo - Ejercicio 2: Conversión de Temperatura

## 1. Objetivo
Desarrollar un programa en C++ que convierta una temperatura expresada en grados Celsius a grados Fahrenheit.

## 2. Conceptos Aplicados
* **Tipos de datos flotantes (`float`):** Permiten trabajar con temperaturas decimales y obtener precisión en la conversión.
* **División en punto flotante (`9.0 / 5.0`):** Se utilizan literales con decimal (`.0`) para evitar que C++ realice una división entera (que truncaría `9 / 5` a `1` en lugar de `1.8`).
* **Precedencia de operadores:** Uso de paréntesis para respetar la fórmula algebraica $F = (C \times \frac{9}{5}) + 32$.

## 3. Prueba de Escritorio
* **Entrada:** `celsius = 25`
* **Proceso:** `fahrenheit = (25 * 9.0 / 5.0) + 32` $\rightarrow$ `45 + 32`
* **Salida esperada:** `La temperatura en Fahrenheit es: 77`