#include "CLI/CLI.hpp"
#include "MaquinaDeTuring.hpp"
#include "Analisador.hpp"
#include <iostream>

int main(int argc, char const *argv[])
{
    std::cout << "Iniciando a execução da Máquina de Turing..." << std::endl;

    try
    {
        OpcoesCLI opcoes = ler_argumentos_cli(argc, argv);

        ProgramaMT programa = ler_programa_mt(opcoes.caminho_arquivo);

        MaquinaDeTuring maquina(programa);

        std::string fitaFinal = maquina.executar(opcoes.entradas, opcoes.modo_verboso);

        std::cout << "Fita final: " << fitaFinal << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << '\n';
    }
}
