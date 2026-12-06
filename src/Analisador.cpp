#include "../include/Analisador.hpp"
#include "../include/Tipos.hpp"
#include <fstream>
#include <string>
#include <vector>
#include <stdexcept>
#include <sstream>

Analisador::Analisador() {
}



ProgramaMT Analisador::ler_programa_mt(const std::string &caminho_arquivo) {
    std::string instrucao;
    std::vector<Quadrupla> instrucoes;
    Quadrupla quadrupla;

    std::ifstream entrada(caminho_arquivo);

    if(entrada.fail()) throw std::runtime_error("Bixou a leitura do arquivo");


    while(std::getline(entrada, instrucao, '\n')) {
        std::stringstream fluxo(instrucao);

        std::getline(fluxo, quadrupla.estado_atual, ' ');
        fluxo >> quadrupla.simbolo_lido;
        fluxo >> quadrupla.simbolo_escrita;
        std::getline(fluxo, quadrupla.proximo_estado, ' ');

        if(quadrupla.simbolo_escrita == 'R') {quadrupla.tipo_acao = TipoAcao::MOVER_DIREITA; }
        else if(quadrupla.simbolo_escrita == 'L') { quadrupla.tipo_acao = TipoAcao::MOVER_ESQUERDA; }
        else quadrupla.tipo_acao = TipoAcao::ESCREVER;

        instrucoes.push_back(quadrupla);
    }






    
}