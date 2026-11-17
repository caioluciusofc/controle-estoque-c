# Controle de Estoque | C

Programa de terminal para cadastrar produtos, consultar o saldo e registrar entradas e saídas de estoque. Cada produto tem um código único, um nome e uma quantidade.

## Funcionalidades

| Opção | Ação |
| --- | --- |
| 1 | Cadastrar um produto com código, nome e quantidade inicial. |
| 2 | Consultar um produto pelo código. |
| 3 | Registrar uma entrada e atualizar o saldo. |
| 4 | Registrar uma saída, desde que haja saldo suficiente. |
| 5 | Listar os produtos cadastrados. |
| 0 | Encerrar o programa. |

O programa aceita até 50 produtos. Os dados ficam na memória e são apagados ao fechar o programa.

## Como executar no Windows

Com o GCC instalado, abra o terminal na pasta que contém o arquivo [`controle_estoque.c`](controle_estoque.c) e execute:

```powershell
gcc -std=c11 -Wall -Wextra controle_estoque.c -o controle_estoque.exe
.\controle_estoque.exe
```

## Exemplo de uso

1. Cadastre o produto `101`, com o nome `Cabo USB` e saldo inicial de `10`.
2. Registre uma entrada de `5` unidades. O saldo passa para `15`.
3. Registre uma saída de `3` unidades. O saldo passa para `12`.
4. Tente retirar `13` unidades. O programa informa que o saldo é insuficiente e mantém as `12` unidades.

## Conceitos praticados

- `struct` e vetores para organizar os produtos.
- Funções e ponteiros para consultar e atualizar os registros.
- `switch` e `do...while` para controlar o menu.
- Busca por código e validação de saldo.
