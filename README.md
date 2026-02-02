# coin-game-cpp
Ein C++ Münzspiel im Terminal aus dem Studium

Was das Spiel macht fragt ihr euch? Nun, dass dürft ihr selbst erkunden ;)

(Zugegen, ich habe keine Ahnung mehr und lade es gerade nur hoch, damit der Code gesichert ist. Der Bachelor war schon eine coole Zeit!)

## Kompilieren und Ausführen

```bash
mkdir build
cd build
cmake ..
cmake --build .
./coin_game_cpp
```

### Alternativen ohne CMake

Mit g++ direkt:

```bash
g++ -std=c++14 pch.cpp main.cpp -o coin_game_cpp
./coin_game_cpp
```

Mit clang++ direkt:

```bash
clang++ -std=c++14 pch.cpp main.cpp -o coin_game_cpp
./coin_game_cpp
```

Hinweis: Da du Windows verwendest, muss bei direkter Kompilierung mit g++ oder clang++ 
die ausführbare Datei coin_game_cpp.exe heißen und mit .\coin_game_cpp.exe ausgeführt werden
