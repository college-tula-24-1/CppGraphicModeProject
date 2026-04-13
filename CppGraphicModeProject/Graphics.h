#pragma once
#include <Windows.h>

class Graphics
{
	HWND window;
	HDC canvas;
	HANDLE inConsole;
	int windowWidth;
	int windowHeight;

	
public:
	Graphics();
	Graphics(int windowWidth, int windowHeight);
};

