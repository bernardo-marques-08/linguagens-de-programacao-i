# Exercícios de funções

## Exercício 1:

```
#include <stdio.h>

int eh_primo(int n) {
    
    int contador = 0;

    if (n >= 2) {
        int i;
        for (i = 1; i <= n; i++) {
            if (n % i == 0) {
                contador ++;
            }
        }
    }

    if (contador == 2) {
        return 1;
    } else {
        return 0;
    }
}
```

## Exercício 2:

```
#include <stdio.h>

int eh_primo(int n) {

    int contador = 0;

    if (n >= 2) {
        int i;
        for (i = 1; i <= n; i++) {
            if (n % i == 0) {
                contador ++;
            }
        }
    }

    if (contador == 2) {
        return 1;
    } else {
        return 0;
    }
}

void main(void) {

    int max;
    int n;

    printf("Insira um número máximo para a análise de primos no intervalo: ");
    scanf("%d", &max);
    
    for (n = 0; n <= max; n++) {
        if (eh_primo(n) == 1) {
            printf("%d\n", n);
        }
    }
}
```
