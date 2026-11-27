/**
 * ============================================================================
 * Proyecto: Práctica Algorítmica y Lógica en Papel - Actividad 9
 * Institución: E.E.S.T. N° 1 "Eduardo Ader" - Vicente López
 * Asignatura: Laboratorio de Programación (LPR) - 5° Año
 * Autora: Sofía Mojica
 * ============================================================================
 */

#include <iostream>
#include <string>

using namespace std;

// Estructura utilizada en el Ejercicio 3
struct Jugador {
    string nickname;
    int nivel;
    bool esVIP;
};

int main() {
    // ------------------------------------------------------------------------
    // EJERCICIO 1: Aca Está El Sensor de Aprobación
    // ------------------------------------------------------------------------
    cout << "=== EJERCICIO 1: SENSOR DE APROBACION ===" << endl;
    const int NOTA_MINIMA = 6;
    float nota1 = 4.0;
    float nota2 = 8.0;
    float promedio = (nota1 + nota2) / 2.0;

    cout << "Notas: " << nota1 << " y " << nota2 << " | Promedio: " << promedio << endl;
    if (promedio >= NOTA_MINIMA) {
        cout << "Resultado: APROBADO" << endl;
    } else {
        cout << "Resultado: A INTENSIFICACION" << endl;
    }
    cout << endl;

    // ------------------------------------------------------------------------
    // EJERCICIO 2: Aca Está El Bucle del Contador de Vidas
    // ------------------------------------------------------------------------
    cout << "=== EJERCICIO 2: CONTADOR DE VIDAS ===" << endl;
    int vidas = 3;
    while (vidas > 0) {
        cout << "Jugador activo. Vidas restantes: " << vidas << endl;
        vidas = vidas - 1; // Simula impacto de obstáculo
    }
    cout << "GAME OVER" << endl;
    cout << endl;

    // ------------------------------------------------------------------------
    // EJERCICIO 3: Aca Está El Registro de Jugador en Memoria (struct)
    // ------------------------------------------------------------------------
    cout << "=== EJERCICIO 3: REGISTRO DE JUGADOR ===" << endl;
    Jugador j1;
    j1.nickname = "Rothbard";
    j1.nivel = 5;
    j1.esVIP = true;

    if (j1.esVIP) {
        cout << "Bienvenido al Servidor VIP, " << j1.nickname << " (Nivel " << j1.nivel << ")" << endl;
    } else {
        cout << "Bienvenido al Servidor Estandar, " << j1.nickname << " (Nivel " << j1.nivel << ")" << endl;
    }
    cout << endl;

    // ------------------------------------------------------------------------
    // EJERCICIO 4: Aca Está El Control de Inventario con Arreglos (Vectores)
    // ------------------------------------------------------------------------
    cout << "=== EJERCICIO 4: CONTROL DE INVENTARIO ===" << endl;
    int stock[5] = {12, 0, 5, 30, 0};
    int i = 0;

    while (i < 5) {
        if (stock[i] == 0) {
            cout << "ALERTA: Sin stock en pos. " << i << endl;
        }
        i = i + 1;
    }

    return 0;
}