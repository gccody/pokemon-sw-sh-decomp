#pragma once
#include <arm_neon.h>
#include <types.h>

// A point or a direction.
struct Unk_6836a0_Vector {
    float32x4_t field_0;
};

// The rows of a matrix.
struct Unk_6836a0_Matrix {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};

// A projection and a view with the matrices made of them. Unk_23f2df0's member and a demo command
// have one at +0x10 of the object that 0x71006835f0 builds.
class Unk_6836a0 {
public:
    struct View {
        Unk_6836a0_Vector field_0;   // where it is
        Unk_6836a0_Vector field_10;  // the way that is up
        Unk_6836a0_Vector field_20;  // what it looks at
    };

    struct Projection {
        s32 field_0;  // 0: by the edges of the near plane, 1: by an angle, 2: parallel
        union {
            struct {
                f32 field_4;   // left
                f32 field_8;   // right
                f32 field_c;   // bottom
                f32 field_10;  // top
            } edges;
            struct {
                f32 field_4;  // the angle from bottom to top
                f32 field_8;  // width by height
            } angle;
        };
        f32 field_14;  // near
        f32 field_18;  // far
    };
    PKMN_SIZE_ASSERT(Projection, 0x1c);

    Unk_6836a0();  // 0x71006836a0

    void SetProjection(const Projection& projection);  // 0x7100683b00
    void SetView(const View& view);                    // 0x7100683b30

private:
    void UpdateProjection();  // 0x7100683830
    void UpdateView();        // only inlined

    View field_0;
    Projection field_30;
    bool field_4c;  // the view is set
    bool field_4d;  // the projection is set
    Unk_6836a0_Matrix field_50;
    float32x4_t field_90[3];
};
PKMN_SIZE_ASSERT(Unk_6836a0, 0xc0);
