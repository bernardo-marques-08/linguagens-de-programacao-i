# Slide 05 - Ponteiros

## Exercício 1:

- Leia dois inteiros a e b

```
#include <stdio.h>

void main(void) {
  int a = 10;
  int b = 50;
  ...
```
- Exiba os valores de a e b

```
  ...
  printf("%d %d\n", a, b);
  ...
```

- Crie um ponteiro p para a variável com maior valor

```
  ...
  int* p;
  if (a > b) {
    p = &a;
  } else if (b > a) {
    p = &b;
  }
  ...
```

- Através de p, subtraia 50 da variável com o maior valor

```
  ...
  if (a > b) {
    a = *p - 50;
  } else if (b > a) {
    b = *p - 50;
  }
  ...
```

- Exiba os valores de a e b novamente

```
  ...
  printf("%d %d", a, b);
}
```

## Exercício 2:


```
#include <stdio.h>

void compra(int* conta, int valor) {
  *conta -= valor;
}
int main(void) {
  int minha_conta1;
  int minha_conta2;
  int* conta_selecionada;
  printf("Insira o saldo da primeira conta: ");
  scanf("%d", &minha_conta1);
  printf("Insira o saldo da segunda conta: ");
  scanf("%d", &minha_conta2);
  if (minha_conta1 > minha_conta2) {
    conta_selecionada = &minha_conta1;
  } else if (minha_conta2 > minha_conta1) {
    conta_selecionada = &minha_conta2;
  }
  compra(conta_selecionada, 500);

  printf("Saldo da primeira conta: R$%d,00\n", minha_conta1);
  printf("Saldo da segunda conta: R$%d,00\n", minha_conta2);
  return 0;
}
```

## Exercício 3:

```
#include <stdio.h>

void compra(int* conta, int valor) {
    *conta -= valor;
}

int main(void) {
    int compras[] = { 100, 50, 80, 30, 20 };
    int conta1;
    int conta2;
    int* conta_selecionada;

    printf("Insira o saldo da primeira conta: ");
    scanf("%d", &conta1);

    printf("Insira o saldo da segunda conta: ");
    scanf("%d", &conta2);

    for (int i = 0; i < 5; i++) {
        if (conta1 > conta2) {
            conta_selecionada = &conta1;
        } else if (conta2 > conta1) {
            conta_selecionada = &conta2;
        }
        compra(conta_selecionada, compras[i]);
        
        printf("\n%dª compra realizada!\n", i+1);
        printf("Valor gasto: R$%d,00\n", compras[i]);
        printf("Saldo da primeira conta: R$%d,00\n", conta1);
        printf("Saldo da segunda conta: R$%d,00\n", conta2);
    }
    return 0;
```

## Exercício 4:

```
#include <stdio.h>

void troca(int* x, int* y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main(void) {
    int x, y;

    printf("Insira os valores das variáveis x e y: ");
    scanf("%d %d", &x, &y);

    troca(&x, &y);
    printf("%d %d", x, y);
}
```
