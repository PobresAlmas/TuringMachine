#include "CLI/CLI.hpp"

OpcoesCLI ler_argumentos_cli(const int argc, char const *argv[])
{
    if (argc == 1)
    {
        throw std::invalid_argument("Falta colocar os argumentos. Use -v para ativar o modo verboso, e coloque os caracteres de entrada (B e 1) e o caminho do arquivo de programa (Opcional) como argumentos.\nExemplo: ./turing_machine -v B 1 B 1 programas/soma.txt");
    }

    OpcoesCLI opcoes;
    int i = 1;

    if (argv[i] == std::string("-v"))
    {
        opcoes.modo_verboso = true;
        i++;
    }
    else
    {
        opcoes.modo_verboso = false;
    }

    if (i >= argc)
    {
        throw std::invalid_argument("Falta colocar as entradas (B e 1) e o caminho do arquivo de programa (Opcional) como argumentos.\nExemplo: ./turing_machine -v B 1 B 1 programas/soma.txt");
    }

    std::string entrada = argv[i++];

    for (size_t j = 0; j < entrada.length(); j++)
    {
        if (entrada[j] == 'B' || entrada[j] == 'b')
        {
            opcoes.entradas.push_back('B');
        }
        else if (entrada[j] == '1')
        {
            opcoes.entradas.push_back('1');
        }
    }

    std::filesystem::create_directory("programas");

    if (i < argc)
    {
        std::string caminho_arquivo = argv[i];

        if (!std::filesystem::exists(caminho_arquivo))
        {
            throw std::invalid_argument("O arquivo não existe, coloque um arquivo válido na pasta 'programas' ou use o arquivo padrão 'soma.txt'");
        }

        opcoes.caminho_arquivo = argv[i];
    }
    else
    {
        opcoes.caminho_arquivo = "programas/soma.txt";
    }

    return opcoes;
}