# 🃏 Super Trunfo de Países - Nível Aventureiro

## 📌 Status do Projeto
✅ **Concluído:** Nível Novato (Cadastro Básico)  
✅ **Concluído:** Nível Aventureiro (Cálculos Estratégicos)  
🟡 **Próximo:** Nível Mestre (Sistema de Batalha)

## 🎯 Objetivo do Nível Aventureiro
Evoluir o sistema de cadastro do Super Trunfo adicionando **cálculos automáticos** de dois atributos estratégicos:

- **Densidade Populacional** (habitantes por km²) - quanto menor, melhor para o jogo
- **PIB per Capita** (riqueza média por habitante) - quanto maior, melhor

## 📊 Novas Funcionalidades Implementadas

### Cálculos Automáticos
| Atributo | Fórmula | Tipo | Exemplo (São Paulo) |
|----------|---------|------|---------------------|
| Densidade Populacional | População / Área | `float` | 8.102,47 hab/km² |
| PIB per Capita | (PIB × 1 bilhão) / População | `float` | R$ 56.724,32 |

### Funcionalidades Mantidas (Nível Novato)
- Cadastro de 2 cartas com 7 atributos cada
- Leitura segura de strings com espaços
- Exibição formatada com 2 casas decimais

## 🛠️ Tecnologias Utilizadas
| Ferramenta | Versão | Finalidade |
|------------|--------|------------|
| C (padrão) | C99 | Linguagem principal |
| GCC | 9.4+ | Compilador |
| `printf`/`scanf` | - | Entrada e saída formatada |
| Casting | `(float)` | Garantir precisão nas divisões |

## 📐 Detalhamento dos Cálculos

### Densidade Populacional
```c
// ATENÇÃO: Casting explícito para evitar perda de precisão
float densidade = (float)populacao / area;