#include "../include/Analisador.hpp"
#include "../include/Tipos.hpp"
#include <fstream>
#include <string>
#include <vector>
#include <stdexcept>
#include <sstream>
#include <iostream>

Analisador::Analisador() {}

void Analisador::debugar_linha_atual(const Quadrupla &quadrupla)
{
    // qi sj sk ql
    std::cout << "qi: " << quadrupla.estado_atual << "  ";
    std::cout << "sj: " << quadrupla.simbolo_lido << "  ";
    std::cout << "sk: " << quadrupla.simbolo_escrita << "  ";
    std::cout << "ql: " << quadrupla.proximo_estado << "  ";
    std::cout << std::endl;
}

void Analisador::imprimir_programa_mt(const ProgramaMT &programa)
{
    for (auto quadrupla : programa.instrucoes)
    {
        Analisador::debugar_linha_atual(quadrupla);
    }
}

Quadrupla Analisador::recebe_linha(std::stringstream &fluxo, Quadrupla &quadrupla)
{
    std::getline(fluxo, quadrupla.estado_atual, ' ');
    fluxo >> quadrupla.simbolo_lido;
    fluxo >> quadrupla.simbolo_escrita;
    fluxo >> quadrupla.proximo_estado;
    // std::getline(fluxo, quadrupla.proximo_estado, '\n');
    // std::cout << quadrupla.proximo_estado << "|" << std::endl;

    if (quadrupla.simbolo_escrita == 'R')
    {
        quadrupla.tipo_acao = TipoAcao::MOVER_DIREITA;
    }
    else if (quadrupla.simbolo_escrita == 'L')
    {
        quadrupla.tipo_acao = TipoAcao::MOVER_ESQUERDA;
    }
    else
        quadrupla.tipo_acao = TipoAcao::ESCREVER;
    return quadrupla;
}

ProgramaMT Analisador::ler_programa_mt(const std::string &caminho_arquivo)
{
    std::string instrucao;
    std::vector<Quadrupla> instrucoes;
    Quadrupla quadrupla;
    ProgramaMT programa;

    std::ifstream entrada(caminho_arquivo);

    if (entrada.fail())
        throw std::runtime_error("Bixou a leitura do arquivo");

    while (std::getline(entrada, instrucao, '\n'))
    {
        std::stringstream fluxo(instrucao);

        quadrupla = Analisador::recebe_linha(fluxo, quadrupla);

        programa.instrucoes.push_back(quadrupla);
    }

    programa.estado_inicial = programa.instrucoes[0].estado_atual;

    return programa;
}
