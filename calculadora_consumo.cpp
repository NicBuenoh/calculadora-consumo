#include <stdio.h>
#include <stdlib.h>

#define RENDIMENTO_ETANOL 0.70

double ler(void) {
    char s[64];
    scanf("%63s", s);
    for (char *p = s; *p; p++)
        if (*p == ',')
            *p = '.';
    return atof(s);
}

int main(void) {
    int opcao;
    double km, consumo, preco, tanque, nivel, reserva, litros, util;
    double pg, pe;

    printf("1 - Custo de uma viagem\n");
    printf("2 - Autonomia ate o combustivel acabar\n");
    printf("3 - Etanol ou gasolina?\n");
    printf("Escolha: ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        printf("Distancia (km): ");
        km = ler();
        printf("Consumo (km/l): ");
        consumo = ler();
        printf("Preco do combustivel (R$/l): ");
        preco = ler();

        litros = km / consumo;
        printf("Litros necessarios: %.2f\n", litros);
        printf("Custo da viagem: R$ %.2f\n", litros * preco);
    }
    else if (opcao == 2) {
        printf("Capacidade do tanque (litros): ");
        tanque = ler();
        printf("Nivel atual (%%): ");
        nivel = ler();
        printf("Consumo (km/l): ");
        consumo = ler();
        printf("Reserva que quer manter (litros): ");
        reserva = ler();

        litros = tanque * nivel / 100;
        util = litros - reserva;
        if (util < 0)
            util = 0;
        printf("Litros no tanque: %.2f\n", litros);
        printf("Autonomia ate a reserva: %.0f km\n", util * consumo);
    }
    else if (opcao == 3) {
        printf("Preco da gasolina (R$/l): ");
        pg = ler();
        printf("Preco do etanol (R$/l): ");
        pe = ler();
        printf("Preco maximo do etanol para compensar: R$ %.2f\n", pg * RENDIMENTO_ETANOL);
        if (pe < pg * RENDIMENTO_ETANOL)
            printf("Vale mais a pena ETANOL.\n");
        else
            printf("Vale mais a pena GASOLINA.\n");
    }
    else {
        printf("Opcao invalida.\n");
    }

    return 0;
}