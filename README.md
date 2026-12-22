# Informe

El proyecto sigue una separación de las responsabilidades dividida en cuatro módulos:
- Configuracion.hpp: define las constantes globales del juego para las dimensiones y los colores utilizados, define el intervalo de movimiento, declara la estructura para las coordenadas y la clase para las direcciones.
  - namespace Config: contiene la dimensiones utilizadas.
  - struct pos: coordenadas.
  - enum class Direction: define las direcciones de movimiento posibles.
- Game.hpp / Game.cpp: implementa la clase “Snake”, que encapsula el estado y las reglas del juego, gestiona la generación aleatoria de comida, impide el giro de 180° y detecta las colisiones contra las paredes y contra sí misma.
  - class Snake: contiene las funciones para reiniciar la partida (reset), el cambio de dirección (elegirDirection), permite que continúe el movimiento en cada paso (step), los getters de las funciones getSnake, getFood, isgameOver y getScore, la función para la aparición comida, el generador de aleatoriedad y las coordenadas de aparición, las condiciones iniciales de la serpiente, posición de la comida, estado de juego y puntaje inicial.
  - Snake(): genera coordenadas.
  - reset(): configura las condiciones iniciales de posición, dirección y cuerpo de la serpiente, además del estado de juego, puntaje y aparición de comida.
  - elegirDirection: limita el giro de 180°.
  - step():
  - spawnFood():
  - Getters: 
- Render.hpp / Render.cpp: dibuja el estado actual del juego en una ventada de SFML, preasigna las figuras geométricas y dibuja una cuadrícula de colores alternantes para el fondo, la comida y la serpiente diferenciando entre cabeza, cuerpo y estado de muerte.
- main.cpp: inicializa la ventana con un límite de 60 FPS, los objetos “Snake” y “Renderer” y ejecuta el bucle principal. Procesa los eventos del teclado y controla el paso lógico del juego utilizando un reloj de paso fijo, actualizando el título de la ventana cuando cambia el puntaje o el estado de juego.







Para ejecutar este proyecto es necesario
- Tener instalado Clang, Ninja, CMake y SFML 3
`sudo apt update && sudo apt install -y git clang cmake ninja-build libsfml-dev`


