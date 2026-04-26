#pragma once

#include <xmmintrin.h>

namespace cdc
{
    struct Vector
    {
        union
        {
            __m128 vec128;

            struct
            {
                float x;
                float y;
                float z;
                float w;
            };
        };
    };

    struct Vector2 : Vector
    {
    };

    struct Vector3 : Vector
    {
    };

    struct Vector4 : Vector
    {
    };

    struct Euler : Vector
    {
    };

    struct Matrix
    {
        Vector col0;
        Vector col1;
        Vector col2;
        Vector col3;
    };
};