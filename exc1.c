//#include <stdio.h>
//int main (){
//	float q, vp;
//	printf("Digite a quantide de quilowatts: ");
//	scanf("%f",&q);
//	vp = (q*0.12)*1.18;
//	printf("O valor a pagar  R$ %.2f",vp);
//}
//int main (){
//	int i;
//	float n1, n2, media;
//	// for(i=0;i<3;i++){
//	i=0;
//		while (i<3){
//		printf("Digite a nota 1: "); scanf("%f",&n1);
//		printf("Digite a nota 2: "); scanf("%f",&n2);
//		media = (n1 + n2) / 2;
//		if (media >= 9 && media <= 10){
//			printf("Nota A");
//		}else if (media >= 7 && media < 9){
//			printf("Nota B");
//		}else if (media >= 5 && media < 7){
//			printf("Nota C");
//		}else if (media > 5){
//			printf ("Nota D\n");}
//		i++;	
//		}
//	}
//

//Exercicio 2 da lista

//int main() {
//	float n1, m, nota_exe;
//	printf("NOTA DO BIMESTRE: ");
//	scanf("%f", &n1);
//	printf("NOTA DE EXERCICIOS: ");
//	scanf("%f", &nota_exe);
//	m = (n1 * 0.80) + (nota_exe * 0.20);
//	printf("SUA NOTA FOI: %.1f \n", m);
//	if (m >= 5){
//		printf("ALUNO APROVADO! \n");
//	} else 
//		printf("ALUNO REPROVADO! \n");
//}
//	

//int main() {
//	int ano, cig_dia, ano_pdia;
//	float p_cartela, gasto_tot, cig_un;
//	
//	printf("Digite em anos a quanto tempo que voce fuma: ");
//	scanf("%i", &ano);
//	printf("Digite quantos cigarros fuma por dia: ");
//	scanf("%i",	&cig_dia);
//	printf("Qual o valor da cartela de cigarro: R$");
//	scanf("%f", &p_cartela);
//	ano_pdia = ano*360;
//	cig_un = (p_cartela/20)*cig_dia;
//	gasto_tot = cig_un*ano_pdia;
//	printf("O seu gasto com cigarros foi de: R$ %.2f",gasto_tot);
//}


//int main() {
//	int n,c, soma;
//	float m;
//	
//	for (n = 13; n <= 73;n++){
//		if(n%2==0){
//			soma=soma+1
//		}
//	}
//	m=soma/c;
//	printf("A media eh %f", m);
//}

//int main() {
//	float v[10], soma;
//	int i;
//	i=0;
//	
//	while (i>10){
//		printf("Digite um valor: ");
//		scanf("%f",&v[i]);
//		i++;	
//	}
//	for (i=0;i<10;i++){
//		soma=soma+v[i];
//	}
//	printf("A soma eh %f", soma);
//}
//int main()
//{	
//	int V[10], i=0;
//	for (i<10);{
//		printf("Entre com um numero:\n");
//		scanf("%i", &V[i]);
//		i++;
//	}
//	for (i=0;i<10;i++){
//		if (V[i]%2==0){
//			printf ("%i - %i par \n",i+1, V[i]);
//		}
//		else{
//			printf("%i - %i impar \n",i+1, V[i]);
//		}
//	}
//}
#include <stdio.h>
#include <string.h>

//int main()  
//{
//	char nome[50];
//	printf("Digite um nome\n");
//	scanf ("%s", &nome);
//	printf("Bem vindo %s", nome);
//
//}

int main()
{
		char nomeMaior[50], nomeMenor[50], nome[50];
		float maior_nota,menor_nota, nota;
		int primeiro_aluno = 1;
		
		printf("Para encerrar, digite fim no nome.\n");
		while (1){
			printf("Digite o nome do aluno .\n");
			gets(nome);
			fflush(stdin);	
			if (strcmp(nome,"fim") == 0){
				printf("Voce finalizou a sessao.");
				break;
			}
			
			printf("Digite a nota do aluno: ""\n");
			scanf("%f", &nota);
			fflush(stdin);
			if (primeiro_aluno){
				
				maior_nota = nota;
				menor_nota = nota;
				strcpy(nomeMaior, nome);
	            strcpy(nomeMenor, nome);
	            primeiro_aluno = 0;
	        } 
			else {
	            
	            if (nota > maior_nota) {
	                maior_nota = nota;
	                strcpy(nomeMaior, nome);
	            }
	           
	            if (nota < menor_nota) {
	                menor_nota = nota;
	                strcpy(nomeMenor, nome);
	            }
	        }
    }

    if (!primeiro_aluno) {
        printf("\n------------------------------------");
        printf("\n maior_nota: %.2f (Aluno: %s)", maior_nota, nomeMaior);
        printf("\nMenor nota: %.2f (Aluno: %s)", menor_nota, nomeMenor);
        printf("\n------------------------------------\n");
    } else {
        printf("\nNenhum dado foi inserido.\n");
    }
}	


