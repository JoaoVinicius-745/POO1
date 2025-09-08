# Comparação entre TS e C 

Esse texto explica a diferença de TS e C para os Arrays de struct e funções x Métodos

Além disso mostra a diferença entre tempo de execução

## Arrays

No TS temos crescimento automático com o .push nos arrays e além disso contém garbage collector para alocação/desalocação de memória.
No C temos como acrescentar dinâmicamente também (no código criado para teste foi utilizado um tamanho estático para os arrays) porém precisamos dar FREE no final para controle no preencimento da memória.


## Funções X Métodos

Nas funções em TS conseguimos colocar os dados + metodos. Ou seja, temos nas classes os dados e as funções todas dentro daquela classe.
Em C as funções ficam separadas dos dados da Struct, então temos que definir a struct e posteriormente fora dela criarmos as funções.

## Tempo de execução

Para o código em C obtive o tempo de execução de 0.115 segundos
Para o Código em TS obtive o tempo de execução de  3.2 segundos