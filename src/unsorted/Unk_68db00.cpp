// Scope: common
// Puts a model's node where the model is, or where its joint is, and hands the node's matrix to
// what is shown there. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_Frame.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_17c1a10_T;
struct Unk_17c1a10_Matrix;
struct Unk_691560_Result;
void Unk_17c1a10(Unk_17c1a10_T*, const Unk_17c1a10_Matrix*);
Unk_691560_Result* Unk_691560(void*);
float32x4x4_t Unk_59b970(void* model);
void Unk_68de70(void*);

struct Unk_68db00_Shown {
    u8 _0[0x2c];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_68db00_Shown, field_2c, 0x2c);

struct Unk_68db00_Node {
    // Its matrix, brought up to date.
    const Unk_Frame& Unk_GetFrame() {
        if (field_c0) {
            field_c0 = false;
            Unk_Rows rows = Unk_RowsOf(field_a0, field_d0);
            field_60.rows.z = rows.z;
            field_60.place = field_b0;
            field_60.rows.x = rows.x;
            field_60.rows.y = rows.y;
        }
        return field_60;
    }
    void Unk_SetFrame(const Unk_Frame& frame) {
        field_c0 = false;
        field_60 = frame;
    }
    void Unk_SetRotation(float32x4_t rotation) {
        field_c0 = true;
        field_a0 = rotation;
    }
    void Unk_SetPlace(float32x4_t place) {
        field_c0 = true;
        field_b0 = place;
    }
    // Whether what it shows is still there.
    bool Unk_IsShown() const { return field_e0 != nullptr && field_e8 == field_e0->field_2c; }

    u8 _0[0x60];
    Unk_Frame field_60;
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    float32x4_t field_d0;
    Unk_68db00_Shown* field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_68db00_Node, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_68db00_Node, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_68db00_Node, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_68db00_Node, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_68db00_Node, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_68db00_Node, field_e8, 0xe8);

struct Unk_68db00_Self {
    u8 _0[0x270];
    Unk_68db00_Node* field_270;
    bool field_278;
    u8 _279[0x1];
    bool field_27a;
    bool field_27b;
};
PKMN_OFFSET_ASSERT(Unk_68db00_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_68db00_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_68db00_Self, field_27a, 0x27a);
PKMN_OFFSET_ASSERT(Unk_68db00_Self, field_27b, 0x27b);

// 0x710068db00
void Unk_68db00(void* a0) {
    Unk_68db00_Self* self = static_cast<Unk_68db00_Self*>(a0);
    if (self->field_27b) {
        Unk_68de70(self);
    } else {
        const float32x4x4_t m = Unk_59b970(self);
        const Unk_Frame frame = {{m.val[0], m.val[1], m.val[2]}, m.val[3]};
        if (self->field_27a) {
            self->field_270->Unk_SetFrame(frame);
        } else {
            const float32x4_t rotation = Unk_RotationOf(frame.rows);
            self->field_270->Unk_SetRotation(rotation);
            self->field_270->Unk_SetPlace(frame.place);
        }
    }
    if (self->field_278 && self->field_270->Unk_IsShown()) {
        Unk_691560_Result* shown = Unk_691560(self->field_270);
        const Unk_Frame& now = self->field_270->Unk_GetFrame();
        const Unk_Frame frame = {{now.rows.x, now.rows.y, now.rows.z}, now.place};
        Unk_17c1a10(reinterpret_cast<Unk_17c1a10_T*>(shown),
                    reinterpret_cast<const Unk_17c1a10_Matrix*>(&frame));
    }
}
