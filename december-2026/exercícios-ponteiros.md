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

// A terminar =======================================

#include <stdio.h>

void compra(int* conta, int saldo) {
  saldo -= 500;
}

int main(void) {
  ...
  if (saldo > saldo) {
    compra(conta1, saldo);
  } else {
    compra(conta2, saldo);
  }

  return 0;
}

// A terminar ========================================

```

## Exercício 3:



## Exercício 4:

