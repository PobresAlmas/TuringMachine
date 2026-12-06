#ifndef ANALISADOR_HPP
#define ANALISADOR_HPP

#include "Tipos.hpp"
#include <string>


class Analisador {
    private:
        Analisador();


    public:
        ProgramaMT static ler_programa_mt(const std::string &caminho_arquivo);
        void static debugar_linha_atual(const Quadrupla &quadrupla);
        void static imprimir_programa_mt(const ProgramaMT &programa);
        Quadrupla static recebe_linha(std::stringstream &fluxo, Quadrupla &quadrupla);
        
        ~Analisador();
};

#endif
