#include <stdio.h>
#include <string.h>

#define MAX 100 

struct Usuario {
    int id; 
    char nome[50];
    int idade;
};

struct Usuario lista[MAX];
int total = 0;

void create(){
    if (total >= MAX){
        printf("Limite de cadastros atingido!\n");
        return;
    }

    lista[total].id = total + 1;

    printf("Nome: ");
    scanf("%[^\n]", lista[total].nome);

    printf("Idade: ");
    scanf("%d", &lista[total].idade);

    total++;

    printf("Cadastro realizado com sucesso!\n");
}

void read(){
    if (total == 0){
        printf("Nenhum registro encontrado. \n");
        return;
    }

    printf("\n--- LISTA DE USUÁRIOS ---\n");

    for(int i = 0; i< total; i++){
        printf("ID: %d\n", lista[i].id);
        printf("Nome: %s\n", lista[i].nome);
        printf("Idade: %d\n", lista[i].idade);
        printf("-------------------------\n");
    }
}

void update(){
    int id;
    printf("Informe o ID do usuário que deseja editar: ");
    scanf("%d", &id);

    int index = id - 1;

    if (index < 0 || index >= total) {
        printf("ID inválido!\n");
        return;
    }

    printf("Novo nome: ");
    scanf(" %[^\n]", lista[index].nome);

    printf("Nova idade: ");
    scanf("%d", &lista[index].idade);

    printf("Registro atualizado com sucesso!\n");

}

void delete() {
    int id;
    printf("ID do usuário para deletar: ");
    scanf("%d", &id);

    int index = id - 1;

    if (index < 0 || index >= total) {
        printf("ID inválido!\n");
        return;
    }

    // Move todos para "cima"
    for (int i = index; i < total - 1; i++) {
        lista[i] = lista[i + 1];
    }

    total--;

    printf("Usuário removido com sucesso!\n");
}

void menu() {
    int opcao;

    do {
        printf("\n--- MENU CRUD ---\n");
        printf("1 - Cadastrar\n");
        printf("2 - Listar\n");
        printf("3 - Editar\n");
        printf("4 - Deletar\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1: create(); break;
            case 2: read(); break;
            case 3: update(); break;
            case 4: delete(); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opção inválida!\n");
        }

    } while (opcao != 0);
}

int main(){
    
    menu();
    return 0;
}
