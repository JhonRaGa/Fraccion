#pragma once

// Este es el TDA Fraccion
class Fraccion {
private:
    // Los atributos que modelaste en PowerDesigner
    int numerador;
    int denominador;
    
    // Métodos privados para la lógica interna (encapsulación)
    void simplificar(); 
    int mcd(int a, int b); // Para Máximo Común Divisor
    
public:
    // Constructor (para crear una Fraccion)
    Fraccion(int num = 0, int den = 1); 

    // Operación principal: La suma que devuelve una nueva Fraccion
    Fraccion sumar(const Fraccion& otra) const; 

    // Métodos de acceso (getters) para que la Vista pueda leer los valores
    int getNumerador() const;
    int getDenominador() const;
};