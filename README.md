# Jogo da Forca em C

![Linguagem](https://img.shields.io/badge/Linguagem-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Status](https://img.shields.io/badge/Status-Em%20desenvolvimento-yellow?style=for-the-badge)

## Sobre o projeto

Projeto de estudo desenvolvido em linguagem C, com o objetivo de praticar conceitos fundamentais de programação e construir a base para um futuro jogo da forca executado no terminal.

Atualmente, o projeto apresenta um menu interativo que permite selecionar opções e exibir mensagens.

## Funcionalidades implementadas

- Menu interativo no terminal.
- Leitura de opções digitadas pelo usuário.
- Exibição de mensagens de acordo com a opção selecionada.
- Tratamento de opções inválidas.
- Encerramento do programa ao digitar `3` (embora a versão atual também exiba uma mensagem de comando inválido nessa opção).

## Tecnologias e conceitos utilizados

- Linguagem C.
- Biblioteca padrão `stdio.h`.
- Estrutura de repetição `do-while`.
- Estrutura de seleção `switch-case`.
- Entrada e saída de dados com `scanf()` e `printf()`.

## Como executar

É necessário possuir um compilador C, como o GCC.

Abra o terminal na pasta do projeto e compile o arquivo:

```bash
gcc main.c -o forca
```

No Windows (PowerShell):

```powershell
.\forca.exe
```

No Linux ou macOS:

```bash
./forca
```

## Estrutura do projeto

```text
jogo_da_forca/
├── .vscode/
│   └── settings.json
├── main.c
└── README.md
```

## Melhorias futuras

- [ ] Implementar a lógica do jogo da forca.
- [ ] Adicionar categorias de palavras.
- [ ] Implementar o sorteio de palavras.
- [ ] Controlar o número de tentativas.
- [ ] Exibir o desenho da forca no terminal.
- [ ] Implementar condições de vitória e derrota.
- [ ] Melhorar o menu e a validação das entradas.

## Objetivo educacional

Praticar lógica de programação, estruturas de controle e desenvolvimento de aplicações em linguagem C.
