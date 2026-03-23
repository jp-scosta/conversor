# Conversor de Bases Numéricas em C

Este projeto de estudo é um conversor simples de números entre diferentes bases (Binário, Decimal e Hexadecimal) escrito em C.

Criado com foco em prática de lógica, manipulação de strings e conversão de bases.

## Funcionalidades

- Converte números binários e hexadecimais para decimal.
- Interface via terminal, com menu de opções.
- Espera que o usuário forneça entradas válidas (a validação de erros será implementada em versões futuras).

## Próximos passos

- Adicionar validação de entradas.
- Implementar tratamento de erros e mensagens ao usuário.
- Permitir conversão entre quaisquer bases suportadas.
- Expandir suporte para outras bases.

## Como usar

1. Clone o repositório:

```bash
git clone <URL_DO_REPOSITORIO>
cd conversor
```

2. Compile o programa (necessário ter GCC instalado):

```bash
gcc main.c menu.c conversao.c manipulacao_string.c -o conversor
```

3. Execute:

```bash
./conversor
```

## Aprendizados

Durante o desenvolvimento deste projeto, pratiquei:

- Manipulação de strings em C
- Conversão manual entre bases numéricas
- Uso de ponteiros
- Organização de código em múltiplos arquivos (.c / .h)
- Estruturação de menus interativos no terminal