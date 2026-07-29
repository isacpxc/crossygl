# 🐔🚗 CrossyGL

## Sobre o Projeto
**CrossyGL** é um jogo 3D no estilo *Endless Runner* desenvolvido inteiramente em **C puro e OpenGL (Pipeline Fixa)**. Inspirado em mecânicas clássicas de fliperama como Crossy Road, o nosso maior objetivo com este repositório foi construir uma mini-engine gráfica do zero, aplicando conceitos matemáticos e computacionais complexos na prática, em apenas **7 dias**.

## Dinâmica do Jogo
A premissa do universo que criamos é simples, infinita e viciante:
- **A Protagonista (Galinha):** Inicia a jornada num mundo gerado proceduralmente e precisa avançar bravamente pelas faixas cruzando o cenário (Controlada pelas Setinhas do Teclado).
- **Os Obstáculos (Carros):** Trafegam freneticamente pelas vias de asfalto.
- **O Desafio:** Desviar do trânsito. A detecção de colisão tridimensional (AABB) avalia os acidentes. Pressione `ENTER` para começar ou reiniciar ao morrer!

## ⚙️ O que construímos do zero
Para que a magia 3D aconteça, programamos sistemas gráficos essenciais:
1. **Geração Procedural (Endless Runner):** O mundo é construído e reciclado infinitamente à medida que o jogador avança.
2. **Câmera Dinâmica (Follow-cam):** Câmera isométrica suave que acompanha a profundidade da personagem.
3. **Iluminação e Materiais (Phong):** Cálculos de luz difusa, especular e ambiente dando volume aos modelos, com materiais para a pintura reflexiva dos carros e chão opaco.
4. **Carregadores Customizados:** Parsing nativo de modelos `.obj` 3D (para a galinha, árvore e carro) e importação de texturas `.jpg` via `stb_image`.
5. **Máquina de Estados e Áudio Nativo:** HUDs 2D mesclados sobre gráficos 3D (Menu/Game Over) e trilha sonora simultânea utilizando a WinMM do Windows.

---

## 🛠️ Requisitos e Como Compilar

Para que outras pessoas possam compilar e rodar o código-fonte, é necessário um ambiente de desenvolvimento **C** para Windows configurado com **OpenGL** e **FreeGLUT**.

### Pré-requisitos (Windows)
1. **MinGW-w64 (com GCC):** O compilador C/C++.
2. **FreeGLUT:** As bibliotecas (`libfreeglut.a`) e cabeçalhos (`gl/glut.h`) devem estar devidamente instalados no seu MinGW. O arquivo `freeglut.dll` precisa estar na mesma pasta do executável.
3. **Assets:** As pastas/arquivos de textura (`.jpg`), áudio (`.wav`, `.mp3`) e modelos (`.obj`) que acompanham este repositório precisam estar no mesmo diretório de execução.

### Compilando via Terminal
Nós deixamos um facilitador pronto! Basta dar um duplo-clique no script **`compilar.bat`** (localizado na pasta raiz) para compilar automaticamente o projeto e gerar o `CrossyGL.exe`.

Caso prefira compilar manualmente, abra o terminal na pasta do projeto e rode:

```bash
gcc main.c camera.c fisica.c iluminacao.c materiais.c modelos.c obj_loader.c sombra.c texture_loader.c -o CrossyGL.exe -lfreeglut -lopengl32 -lglu32 -lwinmm -lgdi32 -Wall -O2
```
*(Nota: A tag `-lwinmm` é vitalícia para habilitar a execução da trilha sonora nativa do Windows).*

### Como Jogar
1. Após compilar, execute o arquivo gerado: `CrossyGL.exe`
2. Pressione **ENTER** na tela de título para iniciar.
3. Use as **Setas do Teclado (⬆️⬇️⬅️➡️)** para mover a galinha.
4. Sobreviva o máximo que puder, marcando a maior quantidade de Passos! Se for atropelado, pressione **ENTER** novamente para tentar bater seu próprio recorde.
