# Exercício de Tipos

## Número 1:

- O que é um tipo de dados?

> É um grupo de valores que uma variável pode receber dependendo da sua declaração. E.g. int, float, bool, char...

- Para que servem os tipos?

> Para determinar o grupo de valores que uma variável pode receber e carregar consigo.

## Número 2:

- O que você espera que aconteça ao compilar o programa? Por quê?

> É esperado um erro na linha 3, pois não é possível uma operação entre dois valores de tipos diferentes.

- Quais são os tipos dos operandos na operação de subtração?

> Int e string, respectivamente.

- Transcreva a mensagem de erro de compilação e a explique.

```
 exercicio.c: In function ‘main’:
 exercicio.c:4:34: error: invalid operands to binary - (have ‘int’ and ‘char *’)
   4 |         printf("Soma = %d\n", 100-"10");
     |                                  ^
     |                                  |
     |                                  char *
```

> A primeira linha indica em qual das funções do arquivo .c a compilação encontrou o problema. A segunda linha indica as coordenadas do erro em linha e coluna de caracteres e o motivo do erro. Já a terceira linha entrega a transcrição da parte do código no qual esse problema se encontra, sublinhando e expecificando a parte em conflito.

## Número 3:

```
#include <stdio.h>

int main(void) {
    int i;
    int soma = 0;
    int media;
    int maiores_media = 0;
    int temp;
    int temps[50];

    for (i = 0; i < 50; i++) {
        printf("Insira a %dª temperatura: ", i + 1);
        scanf("%d", &temp);
        if (temp < 100 && temp > -100) {
            temps[i] = temp;
        } else {
            while (temp < -100 || temp > 100) {
                printf("Valor inválido! Deve estar entre -100 e 100.\n");
                printf("Tente novamente: ");
                scanf("%d", &temp);
            }
            temps[i] = temp;
        }
        soma += temps[i];
    }

    media = soma / 50;

    for (i = 0; i < 50; i++) {
        if (temps[i] > media) {
            maiores_media++;
        }
    }

    printf("O número de temperaturas maiores que a média das inseridas é %d.\n", maiores_media);

    return 0;
}
```

## Número 4:

- Qual é a diferença entre tipagem estática e dinâmica?

> Na tipagem estática, a variável deve ter seu tipo declarada antes de receber o seu valor e, após sua declaração, só poderá receber os valores correspondentes com aquele tipo. Já na tipagem dinâmica, uma determinada variável pode armazenar um dado de um tipo e, futuramente, de outro e sem a necessidade de ter seu tipo declarado com antecedência.

- Dê exemplos de linguagens que usem tipagem estática e exemplos de linguagens que usem tipagem dinâmica.

> Tipagem estática: C
> Tipagem dinâmica: Python

- Por quê uma linguagem com tipagem estática é tipicamente mais rápida do que uma com tipagem dinâmica? Justifique usando um exemplo.

> Pois, com a variável já declarada com o seu tipo, o compilador já as conhece e executa os cálculos mais rapidamente, enquanto na dinâmica, é necessário decidir o tipo durante a execução. Exemplo:

```
# Python

nome = 'Bernardo'
idade = 18
```

```
//C

char nome[9] = "Bernardo";
int idade = 18;
```

> No primeiro código, serão necessárias mais decisões e verificações, sacrificando mais tempo de execução do que no segundo, pois no segundo, o tipo de variável já é especificada.
