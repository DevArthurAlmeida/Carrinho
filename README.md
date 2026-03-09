"# Carrinho Controlado por PS4

Um projeto de carrinho robótico controlado via controle PS4, desenvolvido para ESP32. Permite controle manual, gravação de rotas e execução automática de trajetos salvos.

## Funcionalidades

- **Controle Manual**: Movimente o carrinho usando o joystick esquerdo do controle PS4.
- **Gravação de Rotas**: Grave trajetos temporários pressionando o botão Triangle.
- **Execução de Rotas Temporárias**: Execute a rota gravada temporariamente com R2.
- **Salvamento Permanente**: Salve a rota gravada como permanente com L2.
- **Execução de Rotas Permanentes**: Execute a rota salva permanentemente com L1.
- **Apagar Rota Permanente**: Remova a rota salva com Share.
- **Controle de Servos**: Ative os servos com Circle (posição 180°) ou Square (posição 0°).

## Estrutura do Projeto

O código foi modularizado para melhor organização:

- `carrinho.cpp`: Arquivo principal com setup e loop.
- `config.h`: Configurações, defines, enums e structs.
- `motor.h` / `motor.cpp`: Controle dos motores de movimento.
- `servo.h` / `servo.cpp`: Controle dos servos.
- `comandos.h` / `comandos.cpp`: Lógica de gravação e execução de comandos.

## Requisitos de Hardware

- ESP32
- Motores DC (4 unidades)
- Servos (2 unidades)
- Controle PS4 compatível
- Bateria ou fonte de alimentação adequada

## Pinagem

- Motores:
  - Frente direita: Pino 26
  - Trás direita: Pino 27
  - Frente esquerda: Pino 12
  - Trás esquerda: Pino 14
- Servos:
  - Servo direita: Pino 33
  - Servo esquerda: Pino 32

## Instalação

1. Instale o Arduino IDE.
2. Adicione o suporte para ESP32 no Arduino IDE (via Boards Manager).
3. Instale as bibliotecas necessárias:
   - PS4Controller
   - ESP32Servo
   - Preferences
4. Clone ou baixe este repositório.
5. Abra `carrinho.cpp` no Arduino IDE.
6. Selecione a placa ESP32 apropriada.
7. Faça o upload do código.

## Como Usar

1. Ligue o ESP32.
2. Conecte o controle PS4 (certifique-se de que o MAC address no código corresponda ao do seu controle).
3. Use o joystick esquerdo para mover o carrinho.
4. Pressione Triangle para iniciar/parar a gravação de rota.
5. Pressione R2 para executar a rota temporária.
6. Pressione L2 para salvar a rota como permanente.
7. Pressione L1 para executar a rota permanente.
8. Pressione Share para apagar a rota permanente.
9. Use Circle/Square para controlar os servos.

## Contribuição

Sinta-se à vontade para contribuir com melhorias, correções de bugs ou novas funcionalidades. Faça um fork do repositório, crie uma branch para suas mudanças e envie um pull request.

## Licença

Este projeto é distribuído sob a licença MIT. Veja o arquivo LICENSE para mais detalhes.

## Autor

Desenvolvido por [Seu Nome]." 
