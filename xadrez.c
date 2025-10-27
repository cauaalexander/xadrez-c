#include <stdio.h>

/*
  Desafio (Nível Mestre): Criando Movimentos Complexos em C
  Autor: [Seu Nome]
  Curso: Engenharia de Software - 2º período

  O programa simula movimentos de peças de xadrez:
   - Torre: recursão (direita)
   - Bispo: recursão (cima, direita)
            + versão extra com loops aninhados (externo = vertical, interno = horizontal)
   - Rainha: recursão (esquerda)
   - Cavalo: loops aninhados com múltiplas variáveis/condições, usando continue/break
             (movimento em “L”: 2 para CIMA e 1 para DIREITA)

  Observação:
   - Valores (nº de casas) definidos diretamente no código.
   - Apenas tipos int e strings (char[]) são utilizados.
*/

/* -----------------------------
   Funções recursivas
   ----------------------------- */

/* Torre – move N casas para a DIREITA recursivamente */
void moverTorreRec(int casas) {
    if (casas <= 0) return;           /* caso base */
    printf("Direita\n");              /* passo atual */
    moverTorreRec(casas - 1);         /* chamada recursiva */
}

/* Bispo – move N casas na diagonal (CIMA, DIREITA) recursivamente */
void moverBispoRec(int casas) {
    if (casas <= 0) return;           /* caso base */
    printf("Cima, Direita\n");        /* uma casa na diagonal */
    moverBispoRec(casas - 1);         /* próxima casa */
}

/* Rainha – move N casas para a ESQUERDA recursivamente */
void moverRainhaRec(int casas) {
    if (casas <= 0) return;           /* caso base */
    printf("Esquerda\n");             /* passo atual */
    moverRainhaRec(casas - 1);        /* chamada recursiva */
}

/* -----------------------------
   Bispo com LOOPS ANINHADOS
   (externo = vertical, interno = horizontal)
   Cada iteração do externo representa “subir 1”;
   o interno representa “andar 1 para a direita”.
   ----------------------------- */
void moverBispoLoopsAninhados(int casas) {
    /* loop mais externo (vertical: cima) */
    for (int sobe = 1; sobe <= casas; sobe++) {
        /* loop mais interno (horizontal: direita) */
        int anda = 1;
        while (anda <= 1) {
            /* imprimimos a combinação diagonal por casa percorrida */
            printf("Cima, Direita\n");
            anda++;
        }
    }
}

/* -----------------------------
   Cavalo com LOOPS COMPLEXOS
   - movimento: 2 para CIMA e 1 para DIREITA
   - usa loops aninhados, múltiplas variáveis/condições
   - utiliza continue/break para controle de fluxo
   ----------------------------- */
void moverCavaloComplexo(int passoVertical, int passoHorizontal) {
    /* fase 1 = subir; fase 2 = direita */
    for (int fase = 1; fase <= 2; fase++) {
        /* contadores locais por fase */
        int v = 0; /* casas verticais feitas nesta fase */
        int h = 0; /* casas horizontais feitas nesta fase */

        /* enquanto houver algo a fazer nesta fase */
        while ( (fase == 1 && v < passoVertical) ||
                (fase == 2 && h < passoHorizontal) ) {

            /* se for a fase vertical (cima) */
            if (fase == 1) {
                if (v >= passoVertical) break; /* segurança extra */
                printf("Cima\n");
                v++;

                /* já imprimimos esta casa; avançamos à próxima iteração */
                continue;
            }

            /* fase == 2: movimentação horizontal (direita) */
            if (h >= passoHorizontal) break;   /* segurança extra */
            printf("Direita\n");
            h++;

            /* nada mais a fazer nesta iteração */
            continue;
        }
    }
}

int main() {
    /* -----------------------------------
       Parâmetros (definidos no código)
       ----------------------------------- */
    int casasTorre  = 5;  /* Torre vai 5 p/ direita */
    int casasBispo  = 5;  /* Bispo vai 5 p/ diagonal (cima, direita) */
    int casasRainha = 8;  /* Rainha vai 8 p/ esquerda */

    int cavaloVertical   = 2;  /* Cavalo: 2 p/ cima */
    int cavaloHorizontal = 1;  /* Cavalo: 1 p/ direita */

    /* -----------------------------------
       Torre – recursão
       ----------------------------------- */
    printf("Movimento da Torre (recursivo):\n");
    moverTorreRec(casasTorre);

    /* Linha em branco para separar saídas */
    printf("\n");

    /* -----------------------------------
       Bispo – recursão
       ----------------------------------- */
    printf("Movimento do Bispo (recursivo):\n");
    moverBispoRec(casasBispo);

    /* Linha em branco para separar saídas */
    printf("\n");

    /* -----------------------------------
       Bispo – loops aninhados
       (externo vertical, interno horizontal)
       ----------------------------------- */
    printf("Movimento do Bispo (loops aninhados: externo=vertical, interno=horizontal):\n");
    moverBispoLoopsAninhados(casasBispo);

    /* Linha em branco para separar saídas */
    printf("\n");

    /* -----------------------------------
       Rainha – recursão
       ----------------------------------- */
    printf("Movimento da Rainha (recursivo):\n");
    moverRainhaRec(casasRainha);

    /* Linha em branco para separar saídas */
    printf("\n");

    /* -----------------------------------
       Cavalo – loops complexos
       (aninhados, múltiplas variáveis/condições,
        usando continue/break)
       movimento: 2 p/ cima, 1 p/ direita
       ----------------------------------- */
    printf("Movimento do Cavalo (loops complexos - 2 Cima, 1 Direita):\n");
    moverCavaloComplexo(cavaloVertical, cavaloHorizontal);

    return 0;
}
