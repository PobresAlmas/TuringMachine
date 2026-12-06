#include "CLI/CLI.hpp"
#include "MaquinaDeTuring.hpp"
#include "Analisador.hpp"
#include <iostream>
#include <vector>

int main(/*int argc, char const *argv[]*/)
{
    std::cout << "Iniciando a execução da Máquina de Turing..." << std::endl;

    //try
    //{
        //OpcoesCLI opcoes = ler_argumentos_cli(argc, argv);

        ProgramaMT programa = Analisador::ler_programa_mt("programas/soma.txt");
        Analisador::imprimir_programa_mt(programa);
    //     MaquinaDeTuring maquina(programa);

    //     std::vector<char> fitaFinal = maquina.executar(opcoes.entradas, opcoes.modo_verboso);

    //     std::cout << "Fita final: ";

    //     for (const char &c : fitaFinal)
    //     {
    //         std::cout << c << " ";
    //     }
    //     std::cout << std::endl;
    // }
    // catch (const std::exception &e)
    // {
    //     std::cerr << e.what() << '\n';
    // }
}
