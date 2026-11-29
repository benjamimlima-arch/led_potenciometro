# LED controlado por potenciômetro

Sketch Arduino que controla o **brilho de um LED** com um potenciômetro, usando leitura analógica e PWM.

## Funcionamento

1. `analogRead()` lê o potenciômetro no pino A0 (valor de 0 a 1023).
2. `map()` converte essa leitura para a faixa do PWM (0 a 255).
3. `analogWrite()` aplica o valor no LED.
4. A leitura do potenciômetro e a luminosidade calculada são mostradas no Serial Monitor.

## Componentes

- Arduino Uno (ou compatível)
- 1 potenciômetro (10 kΩ, por exemplo)
- 1 LED + resistor

## Ligações

| Componente                     | Pino |
|--------------------------------|------|
| Terminal central do potenciômetro | A0 (extremos no 5V e no GND) |
| LED (com resistor)             | 11 (pino com PWM) |

## Como usar

1. Abra `led_potenciometro.ino` na Arduino IDE.
2. Selecione a placa e a porta e faça o upload.
3. Abra o Serial Monitor em **9600 baud**.
4. Gire o potenciômetro para mudar o brilho do LED.

Exemplo de saída:

```
Potenciometro: 512
Luminosidade: 127
```

## Estrutura

```
led_potenciometro/
├── led_potenciometro.ino   # Código do sketch
└── README.md
```
