#pragma once

#include "Tipos.hpp"
#include "Fita/Fita.hpp"

#include <vector>

class MaquinaDeTuring
{

private:
    Fita *fita = nullptr;
    ProgramaMT programa;

    void criarFita(const std::vector<char> &entradas);
    void snapshot(const Quadrupla &instrucao) const;
    const Quadrupla *buscarInstrucao(const std::string &estado_atual, char simbolo_lido) const;

public:
    explicit MaquinaDeTuring(const ProgramaMT &programa);
    ~MaquinaDeTuring();

    std::string executar(const std::vector<char> &entradas, bool modo_verbose);
};