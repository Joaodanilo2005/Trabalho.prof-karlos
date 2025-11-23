#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>




char senhaSalva [15];
/* =========DASTRO DE SENHA======== */
void cadastroSenha ()
{

    char senha [15];
    char confirmacao[15];
    printf ("========CADASTRO========\n");
    do
    {

        printf("\nInsira a senha desejada: \n");
        scanf(" %s", senha);

        printf ("\nConfirme a senha: \n");
        scanf(" %s", confirmacao);

        system("cls");

        if (strcmp(senha, confirmacao) != 0)
        {
            printf ("\nSenhas não compatíveis, tente novamente! \n");
        }

    }
    while(strcmp(senha, confirmacao)!=0);

    printf ("Senha cadastrada com sucesso!\n");

    strcpy(senhaSalva, senha);

    system("cls");
}
/* ========LOGIN======= */
void login ()
{
    char senhaDigitada[15];

    printf ("\n========LOGIN========\n");
    do
    {
        printf ("\nInsira a senha: \n");
        scanf("%s", senhaDigitada);

        if (strcmp(senhaSalva, senhaDigitada) !=0)
        {
            printf("\nSenha incorreta. Tente novamente!\n");
        }
    }
    while (strcmp(senhaDigitada, senhaSalva) !=0);
    system("cls");
}
/*========MENU========*/

    char nome [20][50];
    char cpf [11][50];
    int i;
    int id[30];
    char titulo [30][50];
    char autor [30][50];
    int locado[30];
    int totalCliente = 0, totalLivro = 0;

void cadastroCliente (){

    printf ("Informe seu nome: \n");
    scanf (" %[^\n]", nome[totalCliente]);

    printf ("CPF: \n");
    scanf (" %[^\n]", cpf[totalCliente]);

    totalCliente++;
}

void cadastroLivro (){

    printf ("TÍTULO: \n");
    scanf (" %s", titulo[totalLivro]);

    printf ("Autor: \n");
    scanf (" %s", autor[totalLivro]);

    printf ("ID: \n");
    scanf (" %d", &id[totalLivro]);

    locado[totalLivro] = 0;
    totalLivro++;
}

void locarLivro(){

    char pesquisar[100];
    printf ("Qual livro deseja locar ? ");
    scanf (" %s", pesquisar);

    for (int i = 0; i < totalLivro; i++) {
        if (strcmp(titulo[i], pesquisar) == 0) {

            if (locado[i] == 0) {
                locado[i]  = 1;
                printf("Livro %s locado\n", titulo[i]);
            } else {
                printf(“Livro não disponível pois já está locado.\n");
            }
            system("pause");
            return;
        }
    }

    printf("Nenhum livro encontrado com esse titulo.\n");
            system("pause");

}

void devolver(){
    char devol[100];

    printf("Informe o título do livro a ser entregue:\n");
    scanf (" %s", devol);

    for (int i=0; i <totalLivro; i++){
        if (strcmp(titulo[i],devol) == 0){


            if (locado[i]==1){
                locado[i] = 0;
                printf ("Livro devolvido!\n");
            }
    system("pause");
    return;
        }
    }
}

void listar() {

    for (int i = 0; i < totalLivro; i++) {
        printf ("%d - %s\n", i+1, titulo[i]);
    }
    system("pause");

}

int main(){

    int opc;

    setlocale(LC_ALL,"");
    cadastroSenha();
    login();
    do {
        printf ("========MENU========\n");
        printf ("1 - CADASTRO DO CLIENTE\n");
        printf ("2 - CADASTRO DE LIVROS\n");
        printf ("3 - LOCAR LIVRO\n");
        printf ("4 - DEVOLUÇÃO DE LIVRO\n");
        printf ("5 - LISTAR\n");
        printf ("6 - SAIR\n");
        printf ("Digite a opção desejada: \n");
        scanf ("%d", &opc);

        switch (opc)
        {
        case 1:
            cadastroCliente();
            break;
        case 2:
            cadastroLivro();
            break;
        case 3:
            locarLivro();
            break;
        case 4: devolver();
            break;
        case 5: listar();
            break;
        case 6:
            printf ("Até mais!");
            break;
        }
        system("cls");
    } while(opc != 6);
    return 0;

}