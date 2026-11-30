# Comparação e decisão — Arquitetura (Cybertech)

Preços lidos em 28/11/2026 (PIX, lojas citadas em `inventario-e-orcamento.xlsx`). Reconfirmar antes de comprar.

## 1) PERFIL-ESP (Desenvolvimento + TI, 15 PCs) — CPU
| | A: Core i7-12700 | B: Core i5-12400 |
|---|---|---|
| Núcleos/threads | 12 / 20 | 6 / 12 |
| Preço unitário | R$ 2.151,01 | R$ 1.099,99 |
| Total (15 un.) | R$ 32.265,15 | R$ 16.499,85 |

**Decisão: A.** Dev e TI rodam IDE, containers e VMs ao mesmo tempo; as 20 threads evitam gargalo. Diferença de R$ 15.765,30 no projeto. Risco registrado: VRM da H610 pode limitar o turbo sob carga longa, e o anúncio do i7 é contraditório sobre cooler (confirmar).

## 2) PERFIL-ADM — memória 16 GB
| | A: 2×8 GB | B: 1×16 GB |
|---|---|---|
| Preço | R$ 1.299,98 | R$ 1.429,99 |
| Canais | dual channel | single channel |

**Decisão: A.** Mais barato e com o dobro de largura de banda.

## 3) Servidores
| | A: Dell PowerEdge R260 | B: Dell PowerEdge R360 |
|---|---|---|
| Formato | 1U short-depth | 1U |
| Baias | 2 LFF / até 6 SFF | 4 LFF hot-plug |
| Preço-base (Dell, à vista) | R$ 14.999,00 | R$ 17.999,00 |

**Decisão:** R260 para APP, DB, NOC e DEV (discos SSD 2,5"); **R360 para BKP** (4 baias LFF para RAID 5 de 4× 4 TB = 12 TB úteis). O R260 não comporta o RAID do backup.
> Servidores cotados em 28/11/2026: Dell (R260 e R360, à vista) e, para a configuração, Mercado Livre (upgrade de CPU Xeon E-2488, controladora PERC H355, SSD de 960 GB e HDD de 4 TB) e Kingston Store (memória DDR5 ECC de 16 GB). Fornecedores, links e subtotais estão na aba Orçamento de `inventario-e-orcamento.xlsx`. Total dos servidores: R$ 211.420,96. Reconfirmar antes de comprar.

## RAID não é backup
RAID 1/10/5 protege contra falha de disco. Exclusão acidental, ransomware e incêndio exigem backup 3-2-1 (SRV-BKP-001 + cópia externa).
