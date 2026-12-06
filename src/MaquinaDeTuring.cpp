#include <iostream>

#include "MaquinaDeTuring.hpp"

void MaquinaDeTuring::criarFita(const std::vector<char> &entradas){
    fita = new Fita(entradas);
}

explicit MaquinaDeTuring::MaquinaDeTuring(const ProgramaMT &programa){}

std::vector<char> MaquinaDeTuring::executar(const std::vector<char> &entradas, bool modo_verbose){}