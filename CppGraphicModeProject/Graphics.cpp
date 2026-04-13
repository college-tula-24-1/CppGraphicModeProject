#include "Graphics.h"

Graphics::Graphics() : Graphics(800, 600) {}

Graphics::Graphics(int windowWidth, int windowHeight)
	: windowWidth{ windowWidth },
	windowHeight{ windowHeight }
{
	window = GetConsoleWindow();
	canvas = GetDC(window);
	inConsole = GetStdHandle(STD_INPUT_HANDLE);
	
	RECT rect;
	GetWindowRect(window, &rect);
	MoveWindow(window, rect.left, rect.top, windowWidth, windowHeight, true);

}
