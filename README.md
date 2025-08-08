# Contador Binário com Botões, Interruptores DPST e LEDs usando Arduino Uno R3

Desenvolvido na aula de programação de sistemas embarcados do curso técnico em IoT SENAI.

Componentes:

Arduino Uno R3

4 Botões (push buttons)

8 Resistores (para pull-up/pull-down e para limitar corrente dos LEDs)

7 LEDs

2 Interruptores DIP DPST

Protoboard e cabos jumper

Descrição do Projeto:

Este projeto implementa um contador binário controlado por dois botões, exibindo o valor em três LEDs, além de controlar outros dois LEDs através de interruptores DIP DPST configurados com resistores pull-up e pull-down.

Funcionamento dos Botões e Contador:

Botão 1 (pino 2): incrementa o contador (0 a 7).

Botão 2 (pino 3): decrementa o contador (0 a 7).

Os LEDs conectados nos pinos 4, 5 e 6 representam o valor do contador em binário.

Funcionamento dos Interruptores DPST e LEDs associados: 

Um dos interruptores DPST está configurado com resistor pull-up: quando desligado, mantém o pino em nível HIGH; quando ligado, conecta ao GND e o LED correspondente acende (nível LOW detectado).

O outro interruptor DPST está configurado com resistor pull-down: quando desligado, o pino fica em nível LOW; quando ligado, conecta ao +5V e o LED correspondente acende (nível HIGH detectado).

Dessa forma, cada interruptor controla um LED independentemente do contador, mostrando o estado ON/OFF do interruptor.

<img width="1534" height="657" alt="contador" src="https://github.com/user-attachments/assets/4385077e-97fb-43d2-b860-f2ec3ad97a8b" />
