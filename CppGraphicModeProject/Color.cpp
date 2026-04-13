#include "Color.h"

COLORREF Color::ColorRef(Color color)
{
    return (COLORREF)(color.R | (WORD)(color.G) << 8 | (DWORD)(color.B) << 16);
}

Color Color::FromRGB(int red, int green, int blue)
{
    return { (byte)red, (byte)green, (byte)blue };

    //((COLORREF)(((BYTE)(r) | ((WORD)((BYTE)(g)) << 8)) | (((DWORD)(BYTE)(b)) << 16)))
}
