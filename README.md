# Máquina de Turing

> Este projeto implementa uma Máquina de Turing em C++.

## Pré-requisitos

Antes de começar, verifique se você atendeu aos seguintes requisitos:

- Git instalado
- Compilador C++ (g++ ou gcc) instalado
- Makefile instalado
- Sistema operacional Windows / Linux / Mac

## Compilando a Máquina de Turing

Para compilar a Matriz Esparsa, siga estas etapas dentro do diretório do projeto:

- Linux e macOS:

```bash
make
```

- Windows:

```bash
mingw32-make
```

## Executando a Máquina de Turing

Após a compilação, para rodar o projeto, execute o seguinte comando no diretório raiz:

Linux e macOS:

```bash
./bin/TuringMachine
```

Windows:

```bash
bin/TuringMachine.exe
```

(Nota: Ajuste o nome do executável caso o seu makefile esteja gerando a saída com o nome main ou app).

(Ajuste o 'nome' em ./bin/nome para o nome da sua pasta caso dê erro)

### Como enviar a fita

Para enviar a fita, você deve, no seu terminal, colocar ./bin/TuringMachine -v nomeDaFita, com todos os caracteres da fita juntos e sem espaço.

### Como enviar as instruções

Para enviar as instruções, crie um arquivo .txt, coloque na pasta programas. Você tem duas opções para que o programa leia as instruções:

1. Colocando o nome do arquivo diretamente no arquivo CLI.cpp (mais especificamente o último else);
2. Passando o nome do arquivo diretamente no terminal (Mais recomendado):

    Ex: ./bin/TuringMachine -v B1B1B programas/soma.txt

## Colaboradores

Desenvolvedores responsáveis pela arquitetura e implementação deste repositório:

| [<img src="https://github.com/Iagoolo.png" width="110px;" alt="Iago de O. Lô"/><br><sub><b>Iago de O. Lô</b></sub>](https://github.com/Iagoolo) | [<img src="https://github.com/WillianSilva51.png" width="110px;" alt="Willian Silva"/><br><sub><b>Willian Silva</b></sub>](https://github.com/WillianSilva51) |[<img src="https://github.com/Calebemesquita.png" width="110px;" alt="Calebe Mesquita"/><br><sub><b>Calebe Mesquita</b></sub>](https://github.com/Calebemesquita)
| :---: | :---: | :---: |

---

## Licença

Este projeto está sob licença. Consulte o arquivo [LICENSE](LICENSE) para mais informações.
