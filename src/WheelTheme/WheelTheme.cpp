#include "WheelTheme.h"

#include "../WheelLayer.h"

WheelTheme* WheelTheme::getDefaultWheelTheme()
{
    if (defaultTheme == nullptr)
        defaultTheme = generateDefaultTheme();
    return defaultTheme;
}

WheelTheme* WheelTheme::generateDefaultTheme()
{
    return new WheelTheme(
        2,
        { .r = 161.f / 255.f, .g = 88.f / 255.f, .b = 44.f / 255.f, .a = 1.f },
        { .r = 194.f / 255.f, .g = 114.f / 255.f, .b = 62.f / 255.f, .a = 1.f },
        { .r = 0, .g = 0, .b = 0, .a = 1.f },
        { .r = 0, .g = 0, .b = 0, .a = 1.f },

        { .r = 1.f, .g = 1.f, .b = 1.f, .a = 1.f },

        { .r = 0, .g = 102.f / 255.f, .b = 1.f, .a = 1.f },
        0,


        // .tickSound = ,
        // .selectSound = ,


        7.f,


        true,
        true
    );
}
