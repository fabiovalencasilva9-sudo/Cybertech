# 02-Arquitetura — Cybertech

Arquitetura de Computadores do Projeto de Infraestrutura Computacional (prédio único de 4 andares, 50 funcionários).

## Arquivos
| Arquivo | O que contém |
|---|---|
| `levantamento-de-necessidades.xlsx` | Necessidade por setor e por andar (aba Setores e Andares) e os quatro perfis de hardware (aba Perfis) |
| `perfis-e-compatibilidade.xlsx` | Especificação de cada perfil e a verificação de compatibilidade entre as peças (soquete, memória, M.2, vídeo, fonte, gabinete e TPM 2.0) |
| `servidores-raid-energia.xlsx` | Os 5 servidores (modelo, CPU, memória, discos, RAID, capacidade útil, rack e VLAN), o cálculo de energia e do nobreak, e o resumo dos RAID usados |
| `inventario-e-orcamento.xlsx` | Orçamento com fornecedor, link e data de cada item, inventário das 50 máquinas e comparação entre alternativas |
| `comparacao-e-decisao.md` | As decisões entre alternativas, explicadas |

## Resumo
- 50 máquinas: 14 PERFIL-OPE + 18 PERFIL-ADM + 15 PERFIL-ESP (47 desktops) e 3 notebooks da Diretoria (PERFIL-MOB). Há também 5 servidores físicos na VLAN 100.
- Preços das estações (KaBuM! e Fast Shop) e dos servidores (Dell, Mercado Livre e Kingston Store) consultados em 28/11/2026. Estações: R$ 307.940,44. Servidores: R$ 211.420,96. Total: **R$ 519.361,40**.
- Servidores: Xeon E-2488 (8 núcleos) em APP, DB, NOC e DEV, e Xeon E-2434 no BKP. O SRV-APP tem 64 GB de memória e 4 SSDs de 960 GB em RAID 5 (2,88 TB úteis).
- Energia: o RACK-TI-001 é o único com nobreak. Servidores 750 W + rede 85 W = 835 W; com margem de 30%, 1.085,5 W, abaixo dos 2.700 W do nobreak. O consumo dos servidores é uma estimativa. O RACK-DEV-001 (NOC e DEV, cerca de 470 W) fica sem nobreak, como em `04-Redes/`.
- Racks, nobreak, switches e patch panels ficam em `04-Redes/` e não estão duplicados aqui. As licenças do Windows ficam em `03-Sistemas-Operacionais/`.
