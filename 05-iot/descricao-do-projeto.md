# Monitor de temperatura da sala de servidores

Projeto da disciplina **Projeto em Infraestrutura Computacional**.

**Link público do Tinkercad:** https://www.tinkercad.com/things/9WFmHdybF5z-monitor-de-temperatura-para-sala-dos-servidores

## 1. Justificativa

A empresa Cybertech possui duas salas com servidores que produzem muito calor e, por isso, as salas precisam de temperatura controlada. Se a sala esquenta além do normal, os equipamentos podem perder desempenho, desligar sozinhos para se proteger ou até sofrer danos.

Este protótipo funciona como um aviso visual para a equipe de TI: um sensor mede a temperatura da sala e um LED indica se ela está normal (verde), em atenção (amarelo) ou crítica (vermelho). Assim, o sobreaquecimento pode ser percebido antes que cause desligamentos ou prejuízos.

## 2. Componentes, pinos e funções

| Componente | Quantidade | Pinos | Função |
|---|---|---|---|
| Arduino Uno R3 | 1 | 5V, GND, A0, D8, D9 e D10 | Lê o sensor e controla os LEDs. |
| Protoboard pequena | 1 | Trilho positivo (5V) e negativo (GND) | Organiza as conexões sem solda. |
| Sensor TMP36 | 1 | Esquerda: 5V · Centro: A0 · Direita: GND (face plana para frente) | Mede a temperatura e envia uma tensão ao pino A0. |
| LED verde | 1 | Ânodo no D8; cátodo ao GND por resistor | Indica temperatura normal. |
| LED amarelo | 1 | Ânodo no D9; cátodo ao GND por resistor | Indica atenção. |
| LED vermelho | 1 | Ânodo no D10; cátodo ao GND por resistor | Indica estado crítico. |
| Resistor de 220 Ω | 3 | Um em série com cada LED, entre o cátodo e o GND | Limita a corrente e protege o LED e o Arduino. |
| Fios jumper | Vários | Ligações entre Arduino, protoboard, sensor e LEDs | Realizam as conexões do circuito. |

## 3. Circuito montado no Tinkercad

![Circuito montado no Tinkercad](circuito.png)

## 4. Funcionamento

| Estado | Faixa de temperatura | LED aceso |
|---|---|---|
| Normal | Abaixo de 28 °C | Somente o verde |
| Atenção | De 28 °C até menos de 32 °C | Somente o amarelo |
| Crítico | A partir de 32 °C | Somente o vermelho |

## 5. Explicação da lógica

Primeiro, configuramos os pinos 8, 9 e 10 como saída e fazemos o código repetir continuamente para monitorar a temperatura em tempo real. Depois, é preciso fazer o A0 ler o valor enviado pelo sensor de temperatura (de 0 a 1023) e, em seguida, transformamos esse valor em tensão elétrica, utilizando uma variável do tipo float e o cálculo de conversão da leitura do ADC em tensão (leitura × 5 ÷ 1023). Posteriormente, usamos de novo uma variável do tipo float e fazemos o cálculo de conversão linear de tensão para Celsius, já que o sensor envia 0,5 V a 0 °C e aumenta 0,01 V a cada 1 °C, e mostramos a temperatura no Monitor Serial. Porém, antes de escolher qual LED acender, o Arduino tem que desligar todos os LEDs, para evitar que mais de um fique aceso. E, por último, usamos as estruturas if e else para criar as condições e fazer o Arduino fazer automaticamente as escolhas de qual LED ligar de acordo com a temperatura: o verde abaixo de 28 °C, o amarelo de 28 °C até menos de 32 °C e o vermelho a partir de 32 °C, e ajustamos o intervalo de cada leitura de temperatura em meio segundo.

O código completo está em [`codigo.ino`](codigo.ino).

## 6. Testes

| Teste | Temperatura ajustada | Resultado esperado | Resultado obtido (Monitor Serial) | Situação |
|---|---|---|---|---|
| Normal | 24 °C | Somente LED verde aceso | 24,78 °C – LED verde | Aprovado |
| Atenção | 29 °C | Somente LED amarelo aceso | 29,18 °C – LED amarelo | Aprovado |
| Crítico | 35 °C | Somente LED vermelho aceso | 35,04 °C – LED vermelho | Aprovado |

**Observação:** alguns dos valores que aparecem no Monitor Serial não são redondos porque o Arduino lê números inteiros de 0 a 1023, e a conversão para graus Celsius nem sempre resulta em um valor redondo.

### Teste 1 – 24 °C (faixa normal)

![Teste a 24 °C com LED verde](teste-24C-verde.png)

### Teste 2 – 29 °C (faixa de atenção)

![Teste a 29 °C com LED amarelo](teste-29C-amarelo.png)

### Teste 3 – 35 °C (faixa crítica)

![Teste a 35 °C com LED vermelho](teste-35C-vermelho.png)

## 7. Conclusão

O nosso protótipo funcionou nos três testes: em cada faixa de temperatura acendeu o LED correto e o Monitor Serial mostrou a temperatura calculada.

O principal benefício seria que, com esse sistema, a equipe de TI poderia monitorar a temperatura com mais facilidade, por meio de um aviso rápido e simples de sobreaquecimento na sala de servidores, e agir antes de desligamentos, perda de desempenho e danos aos equipamentos, evitando prejuízos ou falhas no serviço.
