@echo off 
echo "compiling project..."

g++ -c main.cpp -o obj/main.o  -I"lib/include" -DSFML_STATIC 
g++ -c src/Enemy/enemy.cpp -o obj/enemy.o  -I"lib/include" -DSFML_STATIC 
g++ -c src/Tower/tower.cpp -o obj/tower.o  -I"lib/include" -DSFML_STATIC
g++ -c src/Game/game.cpp -o obj/game.o  -I"lib/include" -DSFML_STATIC

echo "generate executable..."
 
g++ obj/main.o obj/enemy.o obj/tower.o obj/game.o -o game.exe -L"lib/lib" -lsfml-graphics-s -lsfml-window-s -lsfml-system-s -lopengl32 -lfreetype -lwinmm -lgdi32 -mwindows
