#pragma once
// What a movie's pictures are drawn with (vtable 0x710239fb00): a rectangle of the picture's shape,
// its shader, and a buffer that a picture is decoded into, copied from there to two textures: its
// brightness, and its colours at half the size. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_239aa40.h"
#include "gflib3/Unk_239b788.h"
#include "gflib3/Unk_239c738.h"

// What gflib3's objects keep their memory in.
struct Unk_2773ff0_Memory {
    u8 _0[0x10];
    void* field_10;
};
extern Unk_2773ff0_Memory* Unk_2773ff0;

// The rectangle's vertices (vtable 0x710239fb90).
class Unk_239fb90 : public Unk_23a1768 {
public:
    struct Vertex {
        f32 position[4];
        f32 texCoord[2];
    };

    explicit Unk_239fb90(u64 size) : Unk_23a1768(4, size, Unk_2773ff0->field_10) {}
};
// The pictures' bytes (vtable 0x710239fc00).
class Unk_239fc00 : public Unk_239aa40 {
public:
    explicit Unk_239fc00(u64 size) : Unk_239aa40(3, size, Unk_2773ff0->field_10) {}
};

// The graphics library's state of the vertices' attributes.
struct Unk_17884a0_State;
struct Unk_1788500_Shader;
struct Unk_178fda0;
void Unk_178fda0_set(Unk_178fda0* self);
void Unk_178fdb0_update(u64 self);
struct Unk_239fb00_VertexState {
    Unk_239fb00_VertexState() { Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(this)); }
    ~Unk_239fb00_VertexState() { Unk_178fdb0_update(reinterpret_cast<u64>(this)); }

    u64 _0[4];
};

class alignas(16) Unk_239fb00 : public Unk_239a4c0 {
public:
    Unk_239fb00();
    ~Unk_239fb00() override;

    s32 field_54;  // a picture's width
    s32 field_58;  // and height
    Unk_239a4c0_Ref<Unk_239fb90> field_60;
    Unk_239fb00_VertexState field_68;
    Unk_239a4c0_Ref<Unk_239fc00> field_88;
    Unk_239a418_Ref<Unk_239b788> field_90;  // the brightness
    Unk_239a418_Ref<Unk_239b788> field_98;  // the colours
    const Unk_1788500_Shader* field_a0;
    Unk_236d2e8 field_b0;
    Unk_239a4c0_Ref<Unk_239c738> field_1c0;
    Unk_239a4c0_Ref<Unk_239c658> field_1c8;
    bool field_1d0;  // there's a new picture to copy
    bool field_1d1;  // it has a size, and so something to draw
};
PKMN_OFFSET_ASSERT(Unk_239fb00, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_1d0, 0x1d0);
PKMN_SIZE_ASSERT(Unk_239fb00, 0x1e0);
