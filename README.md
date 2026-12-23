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
  - step(): verifica que ocurre en cada paso que hace la serpiente: si hubo colisiones, termina el juego; si comió, agrega un segmento y genera otra comida; si avanza normalmente, agrega un segmento al frente y uno al final.
  - spawnFood():genera la comida en un lugar aleatorio, evitando que esté encima de la serpiente.
- Render.hpp / Render.cpp: dibuja el estado actual del juego en una ventada de SFML, preasigna las figuras geométricas y dibuja una cuadrícula de colores alternantes para el fondo, la comida y la serpiente diferenciando entre cabeza, cuerpo y estado de muerte.
  - class Renderer: contiene la función para el renderizado de la ventana y las formas y colores que se utilizan para el juego.
  - Renderer(): inicializa el tamaño de las casillas, la serpiente, la comida y los colores utilizados.
  - render: dibuja los elementos de la ventana del programa, que incluye las casillas de dos colores, el color del cuerpo y la cabeza de la serpiente y el color de la comida.
- main.cpp: inicializa la ventana con un límite de 60 FPS, los objetos “Snake” y “Renderer” y ejecuta el bucle principal. Procesa los eventos del teclado y controla el paso lógico del juego utilizando un reloj de paso fijo, actualizando el título de la ventana cuando cambia el puntaje o el estado de juego.

## Aspectos que pueden mejorarse
- Cuando la serpiente llega al tamaño donde solo queda una casilla disponible, que es donde se coloca la última comida, la serpiente no puede comerla y el juego se queda congelado.
- La serpiente empieza a moverse inmediatamente cuando inicia el programa. Debería haber hecho que iniciara deteida y que el usuario comenzara el movimiento.

## 






## Paquetería
Para ejecutar este proyecto es necesario
- Tener instalado Clang, Ninja, CMake y SFML 3
`sudo apt update && sudo apt install -y git clang cmake ninja-build libsfml-dev`

## Bibliografía



