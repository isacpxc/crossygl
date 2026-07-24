# 🐸🚗 Plano de Desenvolvimento Linear: CrossyGL

**Objetivo:** Desenvolver um jogo 3D interativo em C/OpenGL puro (Pipeline Fixa) em 7 dias, atendendo a todos os requisitos obrigatórios e garantindo os 1,5 pontos extras.

## 📌 Acordos Globais da Equipe (O "Contrato" do Dia 1)
Para que o desenvolvimento paralelo funcione sem conflitos na hora de juntar o código, a equipe **deve** concordar com as seguintes regras matemáticas antes de escrever a primeira linha:

1.  **Linguagem:** C puro. Uso massivo de `structs`, arrays e ponteiros. Nada de classes C++.
2.  **Plano Base:** O asfalto e a grama estarão cravados exatamente na altura $Y = 0$.
3.  **Movimentação:** 
    *   Carros e obstáculos trafegam exclusivamente ao longo do eixo $X$.
    *   O jogador (sapo) avança pelo cenário ao longo do eixo $Z$.
4.  **Compilação Padrão:** O código será compilado via terminal (ex: `gcc main.c -o crossygl -lGL -lGLU -lglut -lm`).

---

## 🏗️ Fase 1: A Fundação e Desbloqueio (Dias 1 e 2)
**Objetivo:** Estabelecer o "terreno" onde o jogo vai rodar. O projeto inteiro depende do código escrito nesta etapa para que os Membros 3 e 4 tenham onde aplicar modelos e texturas.

### 👤 Membro 1 (O Motor - Foco na Janela e Câmera)
*   **Criar o `main.c`:** Configurar a janela de exibição com `glutInit`, definir o modo de display (RGB e Depth) e ativar o loop principal com `glutMainLoop`[cite: 2].
*   **Motor de Renderização:** Ativar o teste de profundidade `glEnable(GL_DEPTH_TEST)` para que polígonos na frente escondam os de trás (remoção de superfícies ocultas)[cite: 2].
*   **A Câmera 3D:** 
    *   Configurar a matriz `GL_PROJECTION` usando `gluPerspective` para dar a sensação de profundidade e ponto de fuga[cite: 7].
    *   Posicionar a câmera no `GL_MODELVIEW` usando `gluLookAt` num ângulo isométrico (ex: câmera em $X=0, Y=10, Z=10$, apontando para $0,0,0$)[cite: 7].
*   **A Entrega M1:** Um arquivo compilável com um grid básico e uma câmera navegável.

### 👤 Membro 2 (O Diretor de Arte - Foco na Iluminação Base)
*   **Acender o Mundo:** Pegar o arquivo do Membro 1 e injetar a ativação das luzes com `glEnable(GL_LIGHTING)` e `glEnable(GL_LIGHT0)`[cite: 1, 2].
*   **Posicionar o Sol (Variável Global Crítica):** 
    *   Criar um array global `float pos_luz[4] = {5.0, 10.0, 5.0, 0.0};`. O `0.0` no final indica que é uma luz infinita direcional[cite: 1, 2]. **Atenção:** O Membro 4 precisará dessa variável exata para calcular as sombras no Dia 5.
*   **A Entrega M2:** O cenário do Membro 1 agora está reagindo à luz.

### 👤 Membros 3 e 4 (Trabalho Isolado de P&D)
*   **Membro 3:** Fica em um arquivo `.c` separado escrevendo a lógica de leitura de arquivos `.obj` (usando `<stdio.h>`, `fopen` e `fscanf` linha a linha).
*   **Membro 4:** Fica isolado validando o carregamento de imagens em arrays de bytes usando a biblioteca `stb_image.h`.

---

## ⚙️ Fase 2: Produção Paralela (Dias 3 e 4)
**Objetivo:** Com a câmera e a luz prontas e consolidadas no `main.c`, a equipe agora trabalha isoladamente em funções e lógicas modulares.

*   **Membro 1 (Física e Colisão):**
    *   Ignora a estética. Desenha o sapo e os carros como cubos provisórios (`glutSolidCube`).
    *   Faz o grid de movimento (sapo pula de 1 em 1 unidade).
    *   Implementa o algoritmo matemático de colisão AABB (Axis-Aligned Bounding Box) verificando a interseção de coordenadas.
*   **Membro 2 (Fábrica de Materiais):**
    *   Define as propriedades de reflexão da cena usando as equações do Modelo de Phong[cite: 1].
    *   Cria stubs de funções como `void aplica_material_asfalto()` configurando o `GL_DIFFUSE` fosco[cite: 1].
    *   Cria `void aplica_material_carro()` aplicando alto nível de `GL_SPECULAR` para dar brilho de lataria[cite: 1].
*   **Membro 3 (Geometria e Hierarquia):**
    *   Cria as funções de desenho dos modelos. 
    *   Usa obrigatoriamente a pilha de matrizes (`glPushMatrix` e `glPopMatrix`) para desenhar partes de um carro (rodas, chassi) de forma isolada, aplicando translações locais (`glTranslatef`) sem que isso mova a cena inteira junto[cite: 6].
*   **Membro 4 (Texturização):**
    *   Implementa o mapeamento 2D ativando `GL_TEXTURE_2D` nas faixas de asfalto e no rio.

---

## 🧩 Fase 3: A Grande Integração (Dias 5 e 6)
**Objetivo:** Ligar as dependências que foram destravadas. Um membro passa a consumir o código do outro.

*   **Membro 3 $\rightarrow$ Membro 1 (Ajuste de Hitbox):** O Membro 3 entrega os modelos 3D finais (`.obj` e primitivas). O Membro 1 substitui seus cubos provisórios por eles, mede o tamanho real dos carros na tela e calibra os valores de colisão do AABB para ficar justo.
*   **Membro 2 $\rightarrow$ Membro 3 (Pintura):** O Membro 3 injeta as funções `aplica_material_...()` criadas pelo Membro 2 logo antes de emitir os vértices dos carros e do chão. O jogo ganha propriedades ópticas reais.
*   **Membro 2 + Membro 3 $\rightarrow$ Membro 4 (Sombras Planas):** 
    *   O Membro 4 pega a variável global `pos_luz` definida pelo Membro 2 no Dia 1.
    *   Cria a matriz matemática $4 \times 4$ de achatamento.
    *   Desliga as luzes provisoriamente, aplica a matriz, muda a cor para cinza escuro transparente e chama a função de desenho do Membro 3 de novo. A sombra será renderizada perfeitamente em $Y=0$.

---

## 🏆 Fase 4: Polimento e Defesa (Dia 7)
**Objetivo:** Congelar o código (Code Freeze) e garantir os 8,0 pontos com uma apresentação impecável.

*   **Membro 1 e 2 (QA):** Varredura de bugs lógicos, checar se a câmera não "foge" dos limites da `Viewport` configurada e se a taxa de aspecto (`aspect ratio`) não está distorcendo os modelos[cite: 5, 7].
*   **Membros 3 e 4 (Slides e Teoria):** Mapear o código para a teoria de sala.
    *   Explicar como o `gluPerspective` cria o *Frustum* de visualização, diferenciando da projeção ortogonal[cite: 7].
    *   Explicar a utilidade do *Culling* (remoção/recorte de geometria) para os carros que saem da tela, poupando processamento[cite: 4, 7].
    *   Explicar a reflexão especular e difusa da iluminação implementada[cite: 1].