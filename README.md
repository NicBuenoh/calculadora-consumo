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

## Como compilar e executar

Você precisa de um compilador C++, como o [MinGW-w64](https://www.mingw-w64.org/) no Windows ou o GCC no Linux.

1. Clone o repositório:

   ```bash
   git clone https://github.com/NicBuenoh/calculadora-consumo.git
   cd calculadora-consumo
   ```

2. Compile:

   ```bash
   g++ -Wall -Wextra -o calculadora calculadora_consumo.cpp
   ```

3. Execute:

   ```bash
   # Windows (PowerShell)
   .\calculadora.exe

   # Linux ou macOS
   ./calculadora
   ```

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

## Como os cálculos funcionam

- **Litros para a viagem:** distância ÷ consumo
- **Custo da viagem:** litros × preço do litro
- **Autonomia:** (litros no tanque − reserva) × consumo, com mínimo de zero
- **Etanol ou gasolina:** o etanol compensa quando custa menos que 70% do preço da gasolina

## Limitações

O programa ainda não valida as entradas. Informe sempre números válidos e um consumo maior que zero.

## Tecnologias

- C++ com as bibliotecas padrão `stdio.h` e `stdlib.h`

## Licença

Distribuído sob a licença MIT. Veja o arquivo [LICENSE](LICENSE).
