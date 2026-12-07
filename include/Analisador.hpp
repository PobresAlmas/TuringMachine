#ifndef ANALISADOR_HPP
#define ANALISADOR_HPP

#include "Tipos.hpp"
#include <string>

class Analisador
{
private:
    Analisador();
    Quadrupla static recebe_linha(std::stringstream &fluxo, Quadrupla &quadrupla);
    void static debugar_linha_atual(const Quadrupla &quadrupla);

public:
    ProgramaMT static ler_programa_mt(const std::string &caminho_arquivo);
    void static imprimir_programa_mt(const ProgramaMT &programa);
    
    ~Analisador();
};

#endif
