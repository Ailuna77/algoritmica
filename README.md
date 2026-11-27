# Práctica en Papel: "Pensar antes de programar" (Actividad 9)

**Institución:** E.E.S.T. N° 1 "Eduardo Ader" - Vicente López[cite: 33]  
**Asignatura:** Laboratorio de Programación (LPR) - 5° Año[cite: 33]  
**Autora:** Sofía Mojica  
**Docentes Evaluadores:** Prof. York Mansilla & Prof. Yamil Ganduglia[cite: 31]  
**Fecha:** 19 de noviembre de 2026[cite: 47]  

---

## Descripción del Proyecto

Este repositorio contiene la resolución integral de la **Actividad 9** del Laboratorio de Programación, enfocada en desacoplar el razonamiento lógico de la sintaxis del lenguaje de programación mediante el diseño de diagramas de flujo normalizados y pruebas de escritorio (*Dry Run*) en papel[cite: 33]. 

Además de las evidencias manuscritas y el informe técnico redactado bajo Normas APA v7, se incluye una implementación unificada de referencia en **C++** que traduce y valida los cuatro ejercicios prácticos trabajados[cite: 37]:
1. **Ejercicio 1 — El Sensor de Aprobación:** Evaluación de promedio aritmético mediante constantes y estructuras condicionales (`if / else`)[cite: 37].
2. **Ejercicio 2 — El Bucle del Contador de Vidas:** Control de ciclo de vida de una entidad en un videojuego mediante iteración condicional (`while`)[cite: 40].
3. **Ejercicio 3 — Registro de Jugador en Memoria:** Modelado y agrupación de datos heterogéneos mediante estructuras (`struct`)[cite: 42].
4. **Ejercicio 4 — Control de Inventario con Arreglos:** Recorrido indexado de vectores estáticos unidimensionales para la detección de quiebres de stock[cite: 44].

---

## Estructura del Repositorio

```text
/algoritmica/
├── .gitignore                                      # Exclusión de binarios (*.exe, *.out) y carpeta .vscode/
├── LICENSE                                         # Licencia MIT de uso escolar
├── README.md                                       # Portada y documentación técnica del repositorio
├── docs/
│   └── InformeEEST1_LPR2026_ACT09_MojicaSofia_v1.0.0.pdf  # Informe APA v7 con fotos de carpeta
├── src/
│   └── main.cpp                                    # Código fuente en C++ con los 4 ejercicios resueltos
└── capturas/
    └── matriz_ejecucion.png                        # Evidencia de compilación y ejecución en consola
```

---

## Requisitos y Ejecución

### Entorno de Desarrollo
* **Compilador:** `g++` (MinGW-w64 GCC v8.1.0 o superior, estándar C++11)[cite: 5].
* **Terminal:** Windows PowerShell o Símbolo del sistema (CMD)[cite: 1].

### Compilación y Ejecución desde Consola
Ubicándose en la raíz del proyecto (`/algoritmica/`), ejecute los siguientes comandos:

```powershell
# Compilar el código fuente
g++ src/main.cpp -o src/algoritmica.exe

# Ejecutar el programa resultante
.\src\algoritmica.exe