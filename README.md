# ⛽ Calculadora de Consumo

Programa de terminal, escrito em C++, que ajuda a responder três perguntas do dia a dia de quem dirige: quanto vai custar uma viagem, até onde o combustível leva e se compensa abastecer com etanol.

<!-- PRINT: adicione aqui uma captura de tela do programa rodando, por exemplo: ![Calculadora em execução](docs/print.png) -->

## Funcionalidades

| Opção | O que calcula | Dados pedidos |
|---|---|---|
| 1. Custo de uma viagem | litros necessários e custo total | distância, consumo e preço do litro |
| 2. Autonomia | litros no tanque e distância até a reserva | capacidade, nível (%), consumo e reserva desejada |
| 3. Etanol ou gasolina | preço máximo do etanol para compensar e a melhor escolha | preço da gasolina e do etanol |

Os valores decimais podem ser digitados com vírgula ou ponto (`5,89` ou `5.89`).

## Exemplo de uso

```text
1 - Custo de uma viagem
2 - Autonomia ate o combustivel acabar
3 - Etanol ou gasolina?
Escolha: 1
Distancia (km): 300
Consumo (km/l): 12,5
Preco do combustivel (R$/l): 5,89
Litros necessarios: 24.00
Custo da viagem: R$ 141.36
```
