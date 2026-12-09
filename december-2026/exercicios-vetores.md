# Slide 06 - Vetores

## Exercício 1:

- Crie um vetor fixo de tamanho máximo na função main:

```
#include <stdio.h>

int main(void) {
  int vetor[100];
}
```

- Crie uma função preenche que receba um vetor xs de inteiros, uma quantidade n e preencha o vetor xs com n números lidos do teclado:

```

```

## Exercício 2:

- Crie um vetor vet de 5 posições.

```
#include <stdio.h>

int main(void) {
  int vet[5];
  ...
```

- Leia 5 números e guarde-os em vet.

```
  ...
  int n_temp;
  for (int i = 0; i < 5; i++) {
    printf("Insira o %dº número: ", i+1);
    scanf("%d", &n_temp);
    vet[i] = n_temp;
  }
  ...
```

- Exiba todos os números de vet.

```
  ...
  for (int i = 0; i < 5; i++) {
    printf("%d", vet[i]);
    if (i == 4) {
      printf("\n");
    }
  }
  ...
```

- Leia um outro número I.

```
  ...
  int I;
  printf("Insira um valor para a remoção do vetor: ");
  scanf("%d", &I);
  ...
```

- Remova o valor de vet no índice I, mantendo o vetor sem buracos e preenchendo as posições vazias com 0.

```
  ...
  vet[I] = 0;
  return 0;
}
```
