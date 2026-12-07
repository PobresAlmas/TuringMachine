#include <stdexcept>
#include <iostream>

#include "Fita/Fita.hpp"

void Fita::moverDireita()
{

    if (cabecote->direita == nullptr)
    {
        Node *aux = new Node();
        aux->esquerda = cabecote;
        cabecote->direita = aux;
    }

    cabecote = cabecote->direita;
}

void Fita::moverEsquerda()
{

    if (cabecote->esquerda == nullptr)
    {
        throw std::runtime_error("Não é possível se mover para esquerda, cabeçote no início da fita");
    }

    cabecote = cabecote->esquerda;
}

char Fita::getValor() const
{
    return cabecote->valor;
}

void Fita::validarCaractere(const char &c) const
{
    if (c != 'B' && c != '1')
    {
        throw std::invalid_argument("Caractere passado não presente no alfabeto {B, 1}!");
    }
}

void Fita::setValor(const char &c)
{
    validarCaractere(c);

    cabecote->valor = c;
}

void Fita::validarFita(const std::vector<char> &entradas) const
{

    if (entradas.empty())
    {
        throw std::invalid_argument("Fila vazia!");
    }

    for (char c : entradas)
    {
        validarCaractere(c);
    }
}

void Fita::criarFita(const std::vector<char> &entradas)
{

    validarFita(entradas);

    inicioFita = new Node();
    inicioFita->valor = entradas[0];
    Node *aux = inicioFita;

    for (size_t i = 1; i < entradas.size(); i++)
    {

        Node *novo = new Node();
        novo->valor = entradas[i];
        aux->direita = novo;
        novo->esquerda = aux;

        aux = novo;
    }
}

Fita::Fita(const std::vector<char> &entradas)
{
    criarFita(entradas);
    cabecote = inicioFita;
}

std::string Fita::getFita() const
{
    std::string stringFita;

    Node *aux = inicioFita;
    while (aux != nullptr)
    {
        stringFita.push_back(aux->valor);
        aux = aux->direita;
    }

    return stringFita;
}

void Fita::imprimirFita() const
{

    Node *aux = inicioFita;

    while (aux != nullptr)
    {
        if (aux == cabecote)
        {
            std::cout << '[' << aux->valor << ']';
        }
        else
        {
            std::cout << aux->valor;
        }

        aux = aux->direita;
    }

    std::cout << std::endl;
}

Fita::~Fita()
{

    if (inicioFita == nullptr)
    {
        return;
    }

    Node *aux = inicioFita;
    while (aux->direita != nullptr)
    {
        aux = aux->direita;
    }

    while (aux->esquerda != nullptr)
    {
        Node *aux2 = aux;
        aux = aux2->esquerda;
        delete aux2;
    }

    delete inicioFita;
}
