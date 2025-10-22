#pragma once
#include "Fraccion.h"

class Vista {
public:
    // Pide al usuario que ingrese la fracción
    Fraccion solicitarFraccion(int indice); 
    
    // Muestra el resultado final al usuario
    void mostrarResultado(const Fraccion& f1, const Fraccion& f2, const Fraccion& resultado);
};