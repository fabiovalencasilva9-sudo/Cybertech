# Projeto de Infraestrutura — Cybertech

## Resumo
Planejamento de infraestrutura para a Cybertech, provedora de Wi-Fi e de infraestrutura corporativa de conectividade, em um prédio único de quatro andares com 50 colaboradores. A solução reúne computadores, servidores, sistemas operacionais, rede e IoT.

**Objetivo:** dimensionar uma infraestrutura de informática com desempenho, segurança, estabilidade, produtividade e possibilidade de expansão.

## A empresa
| Andar | Setores | Colaboradores |
|---|---|---|
| 1º | Atendimento ao Cliente e Central de Suporte | 14 |
| 2º | Administrativo, Financeiro, RH e Comercial | 12 |
| 3º | Desenvolvimento e NOC | 16 |
| 4º | TI (com o datacenter) e Diretoria | 8 |

## Arquitetura de Computadores
Quatro perfis de hardware: PERFIL-OPE (Atendimento, 14), PERFIL-ADM (Administrativo e NOC, 18), PERFIL-ESP (Desenvolvimento e TI, 15) e PERFIL-MOB (Diretoria, 3 notebooks). Todos têm compatibilidade verificada. Há 5 servidores físicos Dell PowerEdge com RAID 1, 10 e 5, dimensionados com nobreak. O orçamento inclui computadores, monitores, servidores e periféricos.
Resultado: 47 desktops, 3 notebooks e 5 servidores. Detalhes em `02-Arquitetura/`.

## Sistemas Operacionais
Windows 11 Pro 24H2 nas estações e Windows Server 2022 Standard nos servidores, com Active Directory, DNS, DHCP, arquivos, impressão, ERP, banco de dados, backup e monitoramento. Grupos de acesso por departamento com menor privilégio; usuários comuns não recebem permissão administrativa. O plano inclui atualizações, proteção, registros, backup 3-2-1 e restauração.
Detalhes em `03-Sistemas-Operacionais/`.

## Redes de Computadores
Rede com 10 VLANs, 5 switches de acesso, 1 switch central e 1 firewall que é o gateway de todas as VLANs. Cada andar tem planta com pontos de rede; a topologia foi desenhada no Packet Tracer e exportada como imagem, sem simulação. O planejamento traz IPv4, portas, Wi-Fi, cabeamento, equipamentos, orçamento e implantação.
Detalhes em `04-Redes/` (imagens em `04-Redes/imagens/`).

## IoT
Protótipo no Tinkercad para monitorar a temperatura da sala de servidores: Arduino Uno, TMP36, três LEDs e resistores de 220 Ω. Verde abaixo de 28 °C, amarelo de 28 °C a menos de 32 °C e vermelho a partir de 32 °C. Três testes documentados em `05-IoT/`.

## Organização
- `01-Empresa/`: empresa, organograma e tabela-mestra.xlsx
- `02-Arquitetura/`: perfis, compatibilidade, servidores, RAID, energia e orçamento
- `03-Sistemas-Operacionais/`: sistemas, serviços, permissões, backup e licenças
- `04-Redes/`: plantas, topologia, VLANs, IPv4 e equipamentos
- `05-IoT/`: código, circuito e três testes
- `07-Referencias/`: fontes consultadas

## Como consultar
Comece por `01-Empresa/` e siga as pastas 02 a 05. Em cada uma, abra a planilha ou explicação principal indicada no README da pasta.

## Links técnicos
Tinkercad: https://www.tinkercad.com/things/9WFmHdybF5z-monitor-de-temperatura-para-sala-dos-servidores

## Ferramentas
Excel, Word, Draw.io, Packet Tracer, Tinkercad e GitHub.

## Última atualização
29/11/2026

## Privacidade
Este repositório não contém nomes de integrantes, RAs, e-mails, Word ou PDF identificado.
