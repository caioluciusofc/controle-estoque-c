#include <stdio.h>

#define MAX_PRODUTOS 50
#define LIMITE_ESTOQUE 1000000

typedef struct {
    int codigo;
    char nome[60];
    int quantidade;
} Produto;

int buscar_produto(const Produto produtos[], int total, int codigo) {
    for (int i = 0; i < total; i++) {
        if (produtos[i].codigo == codigo) {
            return i;
        }
    }

    return -1;
}

void exibir_produto(const Produto *produto) {
    printf("Codigo: %d | Produto: %s | Estoque: %d\n",
           produto->codigo, produto->nome, produto->quantidade);
}

int cadastrar_produto(Produto produtos[], int *total) {
    Produto novo;

    if (*total == MAX_PRODUTOS) {
        puts("Limite de produtos atingido.");
        return 1;
    }

    printf("Codigo do produto: ");

    if (scanf("%d", &novo.codigo) != 1) {
        return 0;
    }

    if (novo.codigo <= 0 || buscar_produto(produtos, *total, novo.codigo) >= 0) {
        puts("Use um codigo positivo que ainda nao esteja cadastrado.");
        return 1;
    }

    printf("Nome do produto: ");

    if (scanf(" %59[^\n]", novo.nome) != 1) {
        return 0;
    }

    printf("Quantidade inicial: ");

    if (scanf("%d", &novo.quantidade) != 1) {
        return 0;
    }

    if (novo.quantidade < 0 || novo.quantidade > LIMITE_ESTOQUE) {
        puts("Quantidade inicial fora do limite permitido.");
        return 1;
    }

    produtos[*total] = novo;
    (*total)++;
    puts("Produto cadastrado.");
    return 1;
}

int consultar_ou_movimentar(Produto produtos[], int total, int opcao) {
    int codigo;
    int quantidade;

    printf("Codigo do produto: ");

    if (scanf("%d", &codigo) != 1) {
        return 0;
    }

    int indice = buscar_produto(produtos, total, codigo);

    if (indice < 0) {
        puts("Produto nao encontrado.");
        return 1;
    }

    Produto *produto = &produtos[indice];

    if (opcao == 2) {
        exibir_produto(produto);
        return 1;
    }

    printf("Quantidade: ");

    if (scanf("%d", &quantidade) != 1) {
        return 0;
    }

    if (quantidade <= 0) {
        puts("Informe uma quantidade positiva.");
        return 1;
    }

    if (opcao == 3) {
        if (quantidade > LIMITE_ESTOQUE - produto->quantidade) {
            puts("A entrada ultrapassa o limite de estoque.");
            return 1;
        }

        produto->quantidade += quantidade;
    } else {
        if (quantidade > produto->quantidade) {
            puts("Saldo insuficiente para essa saida.");
            return 1;
        }

        produto->quantidade -= quantidade;
    }

    puts("Movimentacao registrada.");
    exibir_produto(produto);
    return 1;
}

int main(void) {
    Produto produtos[MAX_PRODUTOS];
    int total = 0;
    int opcao;

    do {
        int leitura_valida = 1;

        puts("\n--- Controle de estoque ---");
        puts("1. Cadastrar produto");
        puts("2. Consultar produto");
        puts("3. Registrar entrada");
        puts("4. Registrar saida");
        puts("5. Listar produtos");
        puts("0. Sair");
        printf("Opcao: ");

        if (scanf("%d", &opcao) != 1) {
            puts("Digite uma opcao numerica.");
            return 1;
        }

        switch (opcao) {
            case 1:
                leitura_valida = cadastrar_produto(produtos, &total);
                break;
            case 2:
            case 3:
            case 4:
                leitura_valida = consultar_ou_movimentar(produtos, total, opcao);
                break;
            case 5:
                if (total == 0) {
                    puts("Nenhum produto cadastrado.");
                }

                for (int i = 0; i < total; i++) {
                    exibir_produto(&produtos[i]);
                }
                break;
            case 0:
                puts("Programa encerrado.");
                break;
            default:
                puts("Opcao invalida.");
        }

        if (!leitura_valida) {
            puts("Entrada invalida. Programa encerrado.");
            return 1;
        }
    } while (opcao != 0);

    return 0;
}
