# Exercício de Tipos

## Número 1:

- O que é um tipo de dados?

> É um

- Para que servem os tipos?

> Para determinar o grupo de valores que uma variável pode receber e carregar consigo.

## Número 2:

- O que você espera que aconteça ao compilar o programa? Por quê?

> É esperado um erro na linha 3, pois não é possível a soma/subatração entre dois valores de tipos diferentes.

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
