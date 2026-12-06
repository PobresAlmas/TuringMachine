#pragma once

#include "Tipos.hpp"
#include "Fita.hpp"

#include <vector>

class MaquinaDeTuring {

private:
    Fita *fita;

    void criarFita(const std::vector<char> &entradas);

public:
    explicit MaquinaDeTuring(const ProgramaMT &programa);

    std::vector<char> executar(const std::vector<char> &entradas, bool modo_verbose);
};