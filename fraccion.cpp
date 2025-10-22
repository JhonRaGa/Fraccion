#include "Fraccion.h"
#include <iostream>
#include <cmath> // Para std::abs

// Implementación del MCD (Máximo Común Divisor) usando el algoritmo de Euclides
int Fraccion::mcd(int a, int b) {
    a = std::abs(a); 
    b = std::abs(b);
    while (b) {
        a %= b;
        std::swap(a, b);
    }
    return a;
}

// Implementación de simplificar
void Fraccion::simplificar() {
    if (numerador == 0) {
        denominador = 1;
        return;
    }
    int divisor = mcd(numerador, denominador);
    numerador /= divisor;
    denominador /= divisor;
}

// Implementación del Constructor
Fraccion::Fraccion(int num, int den) : numerador(num), denominador(den) {
    // Asegura que el denominador nunca sea cero (manejo de errores simple)
    if (denominador == 0) {
        std::cerr << "Error: Denominador no puede ser cero. Se establece a 1." << std::endl;
        denominador = 1;
    }
    // Llama a simplificar inmediatamente para que la fracción siempre esté reducida
    simplificar(); 
}

// Implementación de la SUMA (¡La lógica de la tarea!)
Fraccion Fraccion::sumar(const Fraccion& otra) const {
    // Fórmula: (a/b) + (c/d) = (a*d + c*b) / (b*d)
    int nuevo_num = (this->numerador * otra.denominador) + (otra.numerador * this->denominador);
    int nuevo_den = this->denominador * otra.denominador;
    
    // Devolvemos una nueva Fraccion. El constructor se encargará de simplificarla.
    return Fraccion(nuevo_num, nuevo_den);
}

// Implementación de Getters
int Fraccion::getNumerador() const { return numerador; }
int Fraccion::getDenominador() const { return denominador; }