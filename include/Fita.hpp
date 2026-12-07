#pragma once

#include <vector>

#include "Node.hpp"

class Fita{

private:
    Node *inicioFita = nullptr;
    Node *cabecote = nullptr;
    
    void validarCaractere(const char &c) const;
    void validarFita(const std::vector<char> &entradas) const;
    void criarFita(const std::vector<char> &entradas);
public:
    
    Fita(const std::vector<char> &entradas);
    void moverDireita();
    void moverEsquerda();
    char getValor() const;
    void setValor(const char &c);
    void imprimirFita() const;
    std::string getFita() const;

    ~Fita();
};
