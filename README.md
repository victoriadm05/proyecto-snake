# Informe

El proyecto sigue una separación de las responsabilidades dividida en cuatro módulos:
- Configuracion.hpp: define las constantes globales del juego para las dimensiones y los colores utilizados, define el intervalo de movimiento, declara la estructura para las coordenadas y la clase para las direcciones.
- Game.hpp / Game.cpp: implementa la clase “Snake”, que encapsula el estado y las reglas del juego, gestiona la generación aleatoria de comida, impide el giro de 180° y detecta las colisiones contra las paredes y contra sí misma.
- Render.hpp / Render.cpp: dibuja el estado actual del juego en una ventada de SFML, preasigna las figuras geométricas y dibuja una cuadrícula de colores alternantes para el fondo, la comida y la serpiente diferenciando entre cabeza, cuerpo y estado de muerte.
- main.cpp: inicializa la ventana con un límite de 60 FPS, los objetos “Snake” y “Renderer” y ejecuta el bucle principal. Procesa los eventos del teclado y controla el paso lógico del juego utilizando un reloj de paso fijo, actualizando el título de la ventana cuando cambia el puntaje o el estado de juego.




Para ejecutar este proyecto es necesario 
- Clonar este repositorio
- Tener instalado Clang, Ninja, CMake y SFML 3
`sudo apt update && sudo apt install -y git clang cmake ninja-build libsfml-dev`
- Configurar el proyecto: `cmake -B build -G Ninja -DCMAKE_CXX_COMPILER=clang++`
- Compilar: `cmake --build build`
- Ejecutar: `./build/snake`

