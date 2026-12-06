#pragma once

#include <string>
#include <vector>

enum class TipoAcao
{
    ESCREVER,
    MOVER_ESQUERDA,
    MOVER_DIREITA
};

struct Quadrupla
{
    std::string estado_atual;
    char simbolo_lido;
    TipoAcao tipo_acao;
    char simbolo_escrita;
    std::string proximo_estado;
};

struct ProgramaMT
{
    std::string estado_inicial;
    std::vector<Quadrupla> instrucoes;
};

struct OpcoesCLI
{
    std::string caminho_arquivo;
    bool modo_verboso;
    std::vector<char> entradas;
};