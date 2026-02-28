# Batalha Naval - Matrizes e Habilidades (Tema 5)

Este projeto conclui a trilha de aprendizado de lógica de programação, focando na manipulação de arrays bidimensionais (matrizes) e na implementação de algoritmos geométricos para simular o jogo Batalha Naval.

## 📋 Descrição do Desafio
O objetivo desta etapa é gerenciar um tabuleiro 10x10, posicionando navios em diferentes orientações e aplicando "Habilidades Especiais" que afetam múltiplas coordenadas em formatos predefinidos.

### Critérios de Implementação (Nível Mestre):
- **Matrizes 10x10:** Manipulação completa de coordenadas (i, j).
- **Posicionamento Estratégico:** Navios posicionados na horizontal, vertical e em ambas as diagonais.
- **Habilidades Geométricas:** Uso de loops aninhados e lógica matemática para criar padrões em formato de Cone (Triângulo), Cruz e Octaedro (Losango).
- **Validação de Bordas:** Verificação constante para garantir que os elementos não "vazem" para fora dos limites da matriz.

## 🛠️ Como Executar
1. Certifique-se de ter o GCC instalado em sua máquina.
2. Clone este repositório:
   ```bash
   git clone [https://github.com/csalandev/Tema_05_BatalhaNaval.git](https://github.com/csalandev/Tema_05_BatalhaNaval.git)
   ```
3. Compile o programa:
   gcc src/batalha_naval.c -o batalha_naval
4. Execute o programa:
   ./batalha_naval

## 🚢 Regras do Tabuleiro
- **0 (Água):** Espaço vazio no oceano.
- **3 (Navio):** Partes de embarcações posicionadas.
- **5 (Habilidade):** Áreas afetadas pelos poderes especiais (Cone, Cruz e Octaedro).

---

### 📊 Exemplo de Saída
O programa gera uma matriz onde é possível visualizar o posicionamento linear dos navios e a expansão geométrica das habilidades especiais, demonstrando o domínio sobre coordenadas de matrizes.

### 📸 Screenshot do Sistema
![Resultado do Tabuleiro](docs/screenshot.png)

---
*Projeto desenvolvido para fins acadêmicos - 2026.*