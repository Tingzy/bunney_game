# Check list
1. Texture class.
2. Sprite class. A drawable unit.
3. Tilemap. A level layout.
4. Character. Base for all characters.
5. Bunney.
6. Monster.
7. Candy.
8. Game. The orchestrator: owns the Tilemap, the Player, a list of Monsters, a list of Candy, and runs the main loop: handle_input(), update(dt), render each frame. This is also where you'll later own the particle system and the thread pool, since it's the one place with visibility into everything.
10. Window class. Resposible for opening window. 
11. Shader class.
12. Mesh class.
13. Renderer.
14. CMake config for building.
