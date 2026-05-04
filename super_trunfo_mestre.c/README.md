📁 Estrutura do Repositório
text
super-trunfo/
├── super_trunfo.c          # Código fonte (Nível Aventureiro)
├── README.md               # Documentação atual
├── LICENSE                 # Licença MIT
└── .gitignore              # Arquivos ignorados
🔄 Próximo Nível (Mestre)
Tipo unsigned long int para população

Cálculo do "Super Poder"

Comparação entre cartas com operadores relacionais

Determinação do vencedor por atributo

📊 Evolução do Projeto
Versão	Nível	Funcionalidades	Status
1.0.0	Novato	Cadastro e exibição de 2 cartas	✅
2.0.0	Aventureiro	+ Densidade e PIB per capita	✅
3.0.0	Mestre	+ Comparações e Super Poder	🟡
👨‍💻 Autor
Rennê Alpoim
GitHub: @RenneAlpoim

📅 Versão Atual
2.0.0 - Nível Aventureiro - [Data atual]

📝 Licença
MIT © [Seu Nome]

text

---

# 📄 README - Nível Mestre

```markdown
# 🏆 Super Trunfo de Países - Nível Mestre (COMPLETO)

## 📌 Status do Projeto
✅ **Concluído:** Nível Novato (Cadastro Básico)  
✅ **Concluído:** Nível Aventureiro (Cálculos Estratégicos)  
✅ **Concluído:** Nível Mestre (Sistema de Batalha)  
🎯 **Projeto 100% funcional**

## 🎯 Objetivo do Nível Mestre
Implementar o **cérebro do jogo**:
- Comparação atributo por atributo entre duas cartas
- Determinação do vencedor baseado nas regras do Super Trunfo
- Cálculo do "Super Poder" (soma ponderada de todos atributos)

## 🚀 Funcionalidades Completas

### Nível Novato (Base)
- Cadastro de 2 cartas com 7 atributos
- Leitura segura de dados

### Nível Aventureiro (Cálculos)
- Densidade Populacional (população/área)
- PIB per Capita (PIB/população)

### Nível Mestre (Batalha) ⭐ NOVO
- **Super Poder:** Soma de TODOS os atributos numéricos
- **Comparações:** 7 comparações individuais
- **Regra especial:** Densidade populacional (menor vence)
- **Resultado:** Exibe quem venceu cada atributo (1 = Carta 1, 0 = Carta 2)

## 🛠️ Tecnologias Utilizadas
| Ferramenta | Finalidade |
|------------|------------|
| C (C99) | Linguagem principal |
| GCC | Compilador |
| `unsigned long int` | Armazenar população (suporta até ~18 quintilhões) |
| `float` | Cálculos decimais |
| Operadores relacionais | `>`, `<`, `>=`, `<=`, `==`, `!=` |

## 📊 Atributos do Jogo

### Atributos de Entrada
| Atributo | Tipo | Exemplo | Observação |
|----------|------|---------|------------|
| Estado | `char` | 'A' | Apenas 1 caractere |
| Código | `char[4]` | "A01" | String |
| Nome | `char[50]` | "São Paulo" | String com espaços |
| População | `unsigned long int` | 12325000 | **Modificado no Mestre** |
| Área | `float` | 1521.11 | km² |
| PIB | `float` | 699.28 | Bilhões de reais |
| Pontos Turísticos | `int` | 50 | Quantidade |

### Atributos Calculados
| Atributo | Fórmula | Quem Vence |
|----------|---------|------------|
| Densidade Populacional | População / Área | **Menor valor** ⚠️ |
| PIB per Capita | (PIB × 1bi) / População | Maior valor |
| Super Poder | Soma de todos atributos | Maior valor |

## 🧮 Detalhamento do Super Poder

```c
// Cálculo completo do Super Poder
float superPoder = 0;

// Soma todos os atributos
superPoder += populacao;           // População (mais gente = mais poder)
superPoder += area;                // Área (maior território = mais poder)
superPoder += pib;                 // PIB (economia maior = mais poder)
superPoder += pontosTuristicos;    // Pontos turísticos (mais atrações = mais poder)
superPoder += pibPerCapita;        // PIB per capita (mais rico = mais poder)

// ATENÇÃO: Densidade é CASO ESPECIAL!
// Quanto MENOR a densidade, MELHOR para o jogador
// Por isso usamos o INVERSO (1/densidade) no Super Poder
superPoder += (1.0 / densidadePopulacional);