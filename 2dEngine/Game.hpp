
#ifndef Game_hpp
#define Game_hpp

#include "SDL.h"
#include <iostream>

class Game {

public:
	Game();	// 构造函数，创建类对象时会自动执行的函数。构造必须和类的名字相同
	~Game();	// 析构函数，类对象被销毁之前，做一些操作。在构造函数前面加一个~号表示析构函数

	void init(const char* title, int xpos, int ypos, int width, int height, bool fullscreen);

	void handleEvents();
	void update();
	void render();
	void clean();

	bool running() { return isRunning;  }

private:
	int cnt = 0;
	bool isRunning;
	SDL_Window *window;
	SDL_Renderer *renderer;





};


#endif