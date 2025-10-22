#include "Controlador.h"
#include <iostream>

void Controlador::ejecutarPrograma() {
    std::cout << "--- Inicio del Programa (MVC) ---" << std::endl;
    
    // 1. EL CONTROLADOR le pide a la VISTA los datos de la primera fracción
    Fraccion f1 = vista.solicitarFraccion(1); 
    
    // 2. EL CONTROLADOR le pide a la VISTA los datos de la segunda fracción
    Fraccion f2 = vista.solicitarFraccion(2);
    
    // 3. EL CONTROLADOR le pide al MODELO (f1) que realice la operación
    Fraccion resultado = f1.sumar(f2); 
    
    // 4. EL CONTROLADOR le pide a la VISTA que muestre el resultado
    vista.mostrarResultado(f1, f2, resultado);
}