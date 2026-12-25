#pragma once
// Whether a box is in front of six planes, as field objects ask before they're drawn.
#include <arm_neon.h>
#include <types.h>

// Six planes, three by three, in columns: which way a point is from them, and how far a box
// reaches along them (the same with every sign gone).
struct Unk_c81530_Matrix {
    float32x4_t columns[4];
};

struct Unk_c81530_Planes {
    Unk_c81530_Matrix near;
    Unk_c81530_Matrix far;
    Unk_c81530_Matrix nearSize;
    Unk_c81530_Matrix farSize;
};

struct Unk_c81530_Box {
    float32x4_t min;
    float32x4_t max;
};

bool Unk_c81530(const Unk_c81530_Planes& planes, const Unk_c81530_Box& box);
