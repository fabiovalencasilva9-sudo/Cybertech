# 04-Redes — Cybertech

Parte de Redes de Computadores do Projeto de Infraestrutura Computacional (prédio único de 4 andares, 50 funcionários).

## Por onde começar
1. `imagens/topologia-logica.png`: VLANs, sub-redes, gateways e caminhos de comunicação.
2. `imagens/topologia-fisica/topologia-fisica-completa.png`: equipamentos e cabos, e as ampliações por andar.
3. `imagens/plantas/`: planta de cada andar, com pontos de rede, switches, APs e rack.

## Arquivos
| Arquivo | O que contém |
|---|---|
| `plantas.pkt` | Plantas dos 4 andares (Packet Tracer) |
| `topologia.pkt` | Topologia física completa (Packet Tracer) |
| `vlans-e-acessos.xlsx` | 10 VLANs, enlaces e trunks, matriz de acessos (menor privilégio) |
| `plano-ipv4.xlsx` | Endereçamento 10.50.<VLAN>.0, faixas DHCP e endereços fixos, com conferências |
| `inventario-e-dimensionamento.xlsx` | Equipamentos, portas, Wi-Fi, racks e energia, banda de Internet, cabeamento |
| `orcamento.xlsx` | Orçamento com fontes e datas, validação cruzada, implantação e testes |
| `testes-e-validacao.pdf` | Testes de acesso e DHCP, capacidade das sub-redes e conferência das quantidades |

## Resumo
- 50 PCs, 4 impressoras, 5 APs, 5 servidores e 1 sensor IoT.
- 5 switches de acesso (um por andar, 2 no 3º), 1 switch central e 1 firewall (gateway de todas as VLANs).
- Todo tráfego entre VLANs passa pelo firewall e segue a matriz de acessos.
- Senhas de Wi-Fi não estão no repositório.
