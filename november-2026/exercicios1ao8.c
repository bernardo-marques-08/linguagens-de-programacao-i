//=====Exercício 1: Uso do GCC em um computador Linux como convidado.=====

//Sem código**

//=====Exercício 2: Faça um programa que leia dois valores e exiba o maior valor lido.=====

#include <stdio.h>

int main(void) {

  float numero1;
  float numero2;

  printf("Insira o primeiro valor: ");
  scanf("%f", &numero1);

  printf("Insira o segundo valor: ");
  scanf("%f", &numero2);

  if (numero1 > numero2) {
    printf("%f foi o maior número inserido.\n", numero1);
    return 0;
  } else if (numero2 > numero1) {
    printf("%f foi o maior número inserido.\n", numero2);
    return 0;
  } else {
    printf("Os dois números são iguais.\n");
    return 0;
  }
}

//=====Exercício 3: Um aluno de LP1 está indo aos Estados Unidos e quer comprar um celular novo. Ele não quer gastar mais do que 1000 reais. Um dólar está custando 3.17 reais. Faça um programa que leia o preço de um celular em dólares e, caso seja um bom negócio, escreva `BOM NEGÓCIO`.=====

#include <stdio.h>

int main(void) {

  float preco_em_real;
  float preco_em_dolar;

  printf("Insira o preço do celular (R$): ");
  scanf("%f", &preco_em_dolar);

  preco_em_real = (3.17 * preco_em_dolar);

  if (preco_em_real <= 1000) {
    printf("BOM NEGÓCIO!\n");
    return 0;
  } else {
    printf("O preço ultrapassou R$1.000\n");
    return 0;
  }
}

//=====Exercício 4: Agora o aluno alugou um carro. Ele está preocupado com o limite de velocidade, mas não entende muito bem o sistema de milhas por hora (mph). Ele pretende manter sempre uma velocidade entre 80 e 100 quilômetros por hora (kph). Sabe-se que que 1 milha tem aproximadamente 1.6 quilômetros. Crie um programa que leia a velocidade atual do carro em mph e escreva na tela `ACELERE`, `DESACELERE` ou `MANTENHA`.=====

#include <stdio.h>

int main(void) {

  float velocidade_mph;
  float velocidade_kph;

  printf("Insira a velocidade em milhas por hora (mph): ");
  scanf("%f", &velocidade_mph);

  velocidade_kph = (velocidade_mph * 1.6);

  if ((velocidade_kph >= 80) && (velocidade_kph <= 100)) {
    printf("MANTENHA!\n");
  } else if (velocidade_kph < 80) {
    printf("ACELERE!\n");
  } else if (velocidade_kph > 100) {
    printf("DESACELERE!\n");
  }
  
  return 0;
}

//=====Exercício 5: Faça um programa que leia números continuamente até que seja digitado `0`. Ao final, o programa deve exibir a soma de todos os números lidos.=====

#include <stdio.h>

int main(void) {

  int contador = 0;
  float numero;
  float soma = 0;

  while (1) {

    printf("Insira um número (0 para encerrar): ");
    scanf("%f", &numero);

    if (numero == 0) {
      if (contador == 0) {
        printf("Nenhum número foi inserido.\n");
        return 0;
      } else {
        printf("A soma de todos os números lidos foi %.2f.", soma);
        return 0;
      }
    } else if (numero != 0) {
      soma += numero;
      contador++;
    }
  }
}

//=====Exercício 6: Faça um programa que leia um número `N` e calcule o somatório a seguir: [Imagem no repositório]=====

#include <stdio.h>

int main(void) {

  int n;
  int soma = 0;
  int i;

  printf("Escolha o limite superior do índice i com limite inferior 1 e no argumento i²: ");
  scanf("%d", &n);

  for(i = 1; i <= n; i++) {
    soma += (i * i);
  }

  printf("O resultado do somatório é %d\n", soma);

  return 0;
}

//=====Exercício 7: O Campeonato Brasileiro está na reta final com 20 times na disputa. Uma vitória vale 3 pontos, um empate vale 1 ponto e uma derrota vale 0 pontos. Escreva um programa que, para cada time, leia o nome (ou um identificador numérico), número de vitórias, número de empates e número de derrotas. Ao final, o programa deve escrever os nomes (ou identificadores) dos times com mais e menos pontos até o momento.=====

#include <stdio.h>

int main(void) {

  int i;
  int mais_pontos_id;
  int mais_pontos_p = 0;
  int menos_pontos_id;
  int menos_pontos_p;

  for (i = 1; i <= 20; i++) {
    int identificador;
    int vitorias;
    int derrotas;
    int empates;
    int pontos;
    printf("Insira o identificador numérico do %dº time: ", i);
    scanf("%d", &identificador);

    printf("Insira o número de vitórias do %dº time: ", i);
    scanf("%d", &vitorias);

    printf("Insira o número de derrotas do %dº time: ", i);
    scanf("%d", &derrotas);

    printf("Insira o número de empates do %dº time: ", i);
    scanf("%d", &empates);

    pontos = ((3 * vitorias) + (1 * empates) + (0 * derrotas));

    if (i == 1) {
      mais_pontos_id = identificador;
      menos_pontos_p = pontos;
      menos_pontos_id = identificador;
      mais_pontos_p = pontos;
    } else {
      if (pontos > mais_pontos_p) {
        mais_pontos_id = identificador;
        mais_pontos_p = pontos;
      } else if (pontos < menos_pontos_p) {
        menos_pontos_id = identificador;
        menos_pontos_p = pontos;
      }
    }

    printf("===== TABELA DOS TIMES =====\n");
    printf("\n");
    printf("MAIS PONTOS:\n");
    printf("Time %d: %d pontos\n", mais_pontos_id, mais_pontos_p);
    printf("\n");
    printf("MENOS PONTOS:\n");
    printf("Time %d: %d pontos\n", menos_pontos_id, menos_pontos_p);
    printf("\n");
    printf("===========================\n");
  }

  return 0;
}

//=====Exercício 8: Leitura de todos os números entre a e b em Python e em C.=====

//----- Em C -----

#include <stdio.h>

int main(void) {

  int n1;
  int n2;
  int i;

  printf("Insira o número mínimo: ");
  scanf("%d", &n1);

  printf("Insira o número máximo: ");
  scanf("%d", &n2);

  for (i = (n1 + 1); i < n2; i++) {
    printf("%d\n", i);
  }

  return 0;
}

//----- Em Python -----

n1 = int(input('Qual o número mínimo?: '))
n2 = int(input('Qual o número máximo?: '))

for i in range(n1 + 1, n2):
  print(i)
