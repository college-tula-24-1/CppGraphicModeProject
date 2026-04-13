#include <iostream>
#include <conio.h>
#include <Windows.h>



void Circle(HDC hdc, int xCenter, int yCenter, int radius);

int main()
{
    HWND win1 = GetConsoleWindow();
    HDC hdc1 = GetWindowDC(win1);

    std::cout << win1 << " " << hdc1 << "\n";

    HWND win2 = GetConsoleWindow();
    HDC hdc2 = GetWindowDC(win1);

    std::cout << win2 << " " << hdc2 << "\n";

    
    //_getch();
}

void Circle(HDC hdc, int xCenter, int yCenter, int radius)
{
    int left{ xCenter - radius };
    int top{ yCenter - radius };
    int right{ xCenter + radius };
    int bottom{ yCenter + radius };
    Arc(hdc, left, top, right, bottom, left, top, left, top);
}
