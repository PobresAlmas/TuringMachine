#include <iostream>
#include <stdexcept>

#include "MaquinaDeTuring.hpp"

void MaquinaDeTuring::criarFita(const std::vector<char> &entradas)
{
    delete fita;
    fita = nullptr;
    fita = new Fita(entradas);
}

const Quadrupla *MaquinaDeTuring::buscarInstrucao(const std::string &estado_atual, char simbolo_lido) const
{

    for (const Quadrupla &instrucao : programa.instrucoes)
    {
        if (instrucao.estado_atual == estado_atual && instrucao.simbolo_lido == simbolo_lido)
        {
            return &instrucao;
        }
    }

    return nullptr;
}

MaquinaDeTuring::MaquinaDeTuring(const ProgramaMT &programa)
{
    this->programa = programa;
}

MaquinaDeTuring::~MaquinaDeTuring()
{
    delete fita;
}

void MaquinaDeTuring::snapshot(const Quadrupla &instrucao) const
{

    std::cout << instrucao.estado_atual << " "
              << instrucao.simbolo_lido << " "
              << instrucao.simbolo_escrita << " "
              << instrucao.proximo_estado << std::endl;

    fita->imprimirFita();

    std::cout << std::endl;
}

std::string MaquinaDeTuring::executar(const std::vector<char> &entradas, bool modo_verbose)
{

    if (programa.estado_inicial.empty())
    {
        throw std::runtime_error("Programa sem instruções!");
    }

    criarFita(entradas);

    std::string estado_atual = programa.estado_inicial;

    int minimoPassos = 10000;
    while (true)
    {
        char caractereAtual = fita->getValor();

        const Quadrupla *instrucao = buscarInstrucao(estado_atual, caractereAtual);

        if (instrucao == nullptr)
        {
            if (modo_verbose)
            {
                std::cout << "Programa finalizado: \n"
                          << "O ultimo estado: "
                          << estado_atual << std::endl
                          << "O ultimo caractere: "
                          << caractereAtual << std::endl;

                std::cout << "Estado da fita: ";
                fita->imprimirFita();
                std::cout << std::endl;
            }
            break;
        }

        if (modo_verbose)
            snapshot(*instrucao);

        switch (instrucao->tipo_acao)
        {

        case TipoAcao::MOVER_DIREITA:

            fita->moverDireita();
            break;

        case TipoAcao::MOVER_ESQUERDA:

            fita->moverEsquerda();
            break;

        case TipoAcao::ESCREVER:

            fita->setValor(instrucao->simbolo_escrita);
            break;

        default:
            break;
        }

        if (!minimoPassos)
        {
            throw std::runtime_error("Programa em loop (parece não ser computável ó haha)");
        }

        estado_atual = instrucao->proximo_estado;
        minimoPassos--;
    }

    return fita->getFita();
}