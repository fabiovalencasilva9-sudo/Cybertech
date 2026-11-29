# Testes — monitor de temperatura (Tinkercad)

Circuito: Arduino Uno R3, sensor TMP36 (A0), LEDs verde (D8), amarelo (D9) e vermelho (D10), cada um com resistor de 220 Ω.
Código: `codigo.ino`. Circuito: `circuito.png`. Link público: `link-tinkercad.txt`.

| Teste | Temperatura aplicada | Leitura no Monitor Serial | Resultado esperado | Resultado observado | Captura | Situação |
|---|---|---|---|---|---|---|
| Normal | 24 °C | 24,78 | Somente LED verde aceso | Somente LED verde | `capturas/teste-24C-verde.png` | Aprovado |
| Atenção | 29 °C | 29,18 | Somente LED amarelo aceso | Somente LED amarelo | `capturas/teste-29C-amarelo.png` | Aprovado |
| Crítico | 35 °C | 35,04 | Somente LED vermelho aceso | Somente LED vermelho | `capturas/teste-35C-vermelho.png` | Aprovado |

## Regra
- Abaixo de 28 °C: verde.
- De 28 °C até menos de 32 °C: amarelo.
- A partir de 32 °C: vermelho.

Os valores do Monitor Serial não são exatamente os ajustados porque o Arduino lê números inteiros de 0 a 1023; a conversão para °C não resulta sempre em valor redondo.

Na rede completa, o sensor fica na VLAN 110 (IoT), no 4º andar, e envia dados ao SRV-NOC-001. O protótipo mostra só a parte local.
