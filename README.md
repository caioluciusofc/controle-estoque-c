# Controle de Estoque | C

## Objetivo

Praticar estruturas, vetores, funções e validação de dados simulando a gestão de estoque em um programa de terminal.

## Funcionalidades e escopo

- Cadastrar produtos com código único, nome e quantidade inicial.
- Consultar pelo código e listar os produtos.
- Registrar entradas e saídas com atualização de saldo e verificação de quantidade disponível.
- Manter até 50 produtos em memória; os registros não persistem após encerrar.

## Tecnologias

Linguagem C, compilador GCC, interface de linha de comando.

## Como executar

Com o GCC instalado, abra o terminal na pasta do projeto. No Windows (PowerShell):

```powershell
gcc -std=c11 -Wall -Wextra controle_estoque.c -o controle_estoque.exe
.\controle_estoque.exe
```

No Linux ou macOS com GCC:

```bash
gcc -std=c11 -Wall -Wextra controle_estoque.c -o controle_estoque
./controle_estoque
```

Exemplo: cadastre um produto com 10 unidades, registre a entrada de 5 e a saída de 3. O saldo esperado é 12. Uma tentativa de retirada acima do saldo deve ser rejeitada.

## Capturas de tela

Captura sugerida: menu, cadastro e consulta de saldo após movimentações fictícias. Ainda não anexada.

## Status

Exercício acadêmico publicado; código-fonte disponível. Não é o sistema Flash Stock.

## Autoria

Responsável pelo repositório: [Caio Lucius](https://github.com/caioluciusofc). Projeto de estudo acadêmico.
