#include "Vista.h"
#include <iostream>

Fraccion Vista::solicitarFraccion(int indice) {
    int num, den;
    std::cout << "Ingrese el numerador de la Fraccion " << indice << ": ";
    std::cin >> num;
    std::cout << "Ingrese el denominador de la Fraccion " << indice << ": ";
    std::cin >> den;
    
    // Crea y devuelve un objeto Fraccion
    return Fraccion(num, den); 
}

void Vista::mostrarResultado(const Fraccion& f1, const Fraccion& f2, const Fraccion& resultado) {
    // Usa los getters de Fraccion para acceder a los valores
    std::cout << "\n--- RESULTADO ---" << std::endl;
    std::cout << f1.getNumerador() << "/" << f1.getDenominador()
              << " + "
              << f2.getNumerador() << "/" << f2.getDenominador()
              << " = "
              << resultado.getNumerador() << "/" << resultado.getDenominador()
              << std::endl;
}