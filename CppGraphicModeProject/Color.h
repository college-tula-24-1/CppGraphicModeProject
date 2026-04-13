#pragma once
#include <string>
#include <Windows.h>

typedef unsigned char byte;

struct Color
{
	byte R;
	byte G;
	byte B;

	static COLORREF ColorRef(Color color);

	static Color FromRGB(int red, int green, int blue);
	static Color FromName(std::string);

	static Color Black;
	static Color White;
	static Color Red;
	static Color Green;
	static Color Blue;
	
};
Color Color::Black = { 0, 0, 0 };
Color Color::White = { 255, 255, 255 };
Color Color::Red = { 255, 0, 0 };
Color Color::Green = { 0, 255, 0 };
Color Color::Blue = { 0, 0, 255 };

