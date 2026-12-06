#pragma once

struct Node{

    Node *direita;
    Node *esquerda;
    char valor;
   
    Node(){
        direita = nullptr;
        esquerda = nullptr;
        valor = 'B';
    }

    void atualizaValor(const double &novoValor)
    {
        valor = novoValor;
    }
};