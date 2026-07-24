# 🐸🚗 CrossyGL

## Sobre o Projeto
**CrossyGL** é um jogo 3D interativo desenvolvido inteiramente em **C puro e OpenGL (Pipeline Fixa)**. Inspirado em mecânicas clássicas de fliperama (como Frogger e Crossy Road), o nosso maior objetivo com este repositório é construir uma engine gráfica do zero e aplicar conceitos matemáticos e computacionais complexos na prática.

Temos um prazo de **7 dias** para idealizar, planejar, codificar e integrar todas as peças deste quebra-cabeça visual!

## Nosso Grande Objetivo
Mais do que apenas entregar um jogo funcional, o nosso foco principal como equipe é:
- **Entender os Fundamentos:** Não usar engines prontas (como Unity ou Unreal). Queremos entender como a matemática das matrizes, projeções 3D, câmeras e iluminação funcionam por baixo dos panos.
- **Trabalho em Equipe e Versionamento:** Utilizar um fluxo de trabalho profissional (Git Flow) com divisões de tarefas claras, garantindo que membros diferentes desenvolvam funcionalidades em paralelo sem sobrepor o trabalho um do outro.
- **Arquitetura Modular:** Construir um código limpo em C. Módulos que cuidam da física não devem se misturar com os módulos que cuidam da textura ou da iluminação.
- **Garantir a Pontuação Máxima:** Atender a todos os requisitos do nosso desafio acadêmico e conquistar os pontos extras através de polimento e funcionalidades avançadas (como carregamento de modelos reais e texturização).

## Dinâmica do Jogo
A premissa do universo que estamos criando é simples e viciante:
- O mundo é desenhado a partir do eixo zero (chão).
- **O Jogador (Sapo):** Inicia a jornada no eixo e precisa avançar bravamente pelo cenário.
- **Os Obstáculos (Carros):** Trafegam freneticamente cruzando o caminho do jogador.
- **O Desafio:** Calcular colisões de forma precisa (AABB) para decidir se o sapo conseguiu atravessar com sucesso ou não!

## O que estamos construindo na base
Para que a magia 3D aconteça, este repositório abriga o desenvolvimento de sistemas essenciais, tais como:
1. **Motor de Renderização Base:** Gerenciamento da janela e loop principal.
2. **Câmera Dinâmica:** Câmera isométrica capaz de dar a sensação correta de perspectiva e profundidade.
3. **Iluminação e Materiais (Phong):** Cálculos de luz difusa, especular e propriedades de materiais que dão vida a superfícies reflexivas (como a lataria dos carros) e opacas (como o asfalto).
4. **Carregadores Customizados:** Leitura e interpretação de arquivos `.obj` para os modelos 3D, bem como texturização avançada importando imagens reais para dentro do OpenGL.
5. **Física e Sombra:** Sombras projetadas de forma matemática no chão e detecção de colisão tridimensional.

Este repositório é o nosso canteiro de obras. Cada branch, cada commit e cada arquivo reflete o aprendizado da equipe transformando pura matemática em diversão!
