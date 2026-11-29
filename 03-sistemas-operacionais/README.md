# 03-Sistemas-Operacionais — Cybertech

Parte de Sistemas Operacionais do Projeto de Infraestrutura Computacional (prédio único de 4 andares, 50 funcionários).

## Por onde começar
1. `resumo-sistemas-operacionais.pdf`: visão geral em 3 páginas.
2. `imagens/servicos.png`: onde roda cada serviço.

## Arquivos
| Arquivo | O que contém |
|---|---|
| `matriz-de-sistemas.xlsx` | Sistema, edição, versão e arquitetura por perfil e setor (50 PCs e 5 servidores), com aba Compatibilidade |
| `servicos.drawio` | Diagrama dos servidores e serviços (Draw.io) |
| `catalogo-de-servicos.xlsx` | Autenticação, DNS, DHCP, arquivos, impressão, aplicação, banco, backup e monitoramento, com função, usuários e local, mais a representação dos 5 servidores físicos |
| `usuarios-grupos-permissoes.xlsx` | Grupos GG-* por departamento, recursos e permissões (menor privilégio) |
| `operacao-e-seguranca.pdf` (e `.docx` editável) | Atualização, proteção, criptografia, logs, contas administrativas e entrada/saída de funcionários |
| `backup-recuperacao-licencas.xlsx` | Backup 3-2-1, retenção, RPO, RTO, teste de restauração e licenças com custo |

## Ligação com as outras disciplinas
- Os 5 servidores (SRV-APP-001, SRV-DB-001, SRV-BKP-001, SRV-NOC-001, SRV-DEV-001) e os IPs 10.50.100.x são os de `04-Redes/`.
- As portas dos serviços seguem a matriz de acessos de Redes.
- Os 50 computadores seguem os perfis de `02-Arquitetura/`.
