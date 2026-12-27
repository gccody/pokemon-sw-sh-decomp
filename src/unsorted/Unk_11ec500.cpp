// Scope: common
// Turns an object as its node is, by the turn set for it, or takes it to its other object's side.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_Frame.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_241b710_Self;
struct Unk_11364d0_Vector {
    float32x4_t v;
};
void Unk_112e750(Unk_241b710_Self* self, const Unk_11364d0_Vector& rotation);
void Unk_11ec110(void*, void*);

struct Unk_11ec500_Node {
    // Its matrix, brought up to date.
    const Unk_Frame& Unk_GetFrame() {
        if (field_c0) {
            Unk_Rows rows = Unk_RowsOf(field_a0, field_d0);
            field_60.rows.z = rows.z;
            field_60.place = field_b0;
            field_60.rows.x = rows.x;
            field_60.rows.y = rows.y;
            field_c0 = false;
        }
        return field_60;
    }
    Unk_Frame Unk_GetFrame2() { return Unk_GetFrame(); }
    Unk_Rows Unk_GetRows() {
        const Unk_Frame& f = Unk_GetFrame();
        return {f.rows.x, f.rows.y, f.rows.z};
    }
    float32x4_t Unk_GetRotation() { return Unk_RotationOf(Unk_GetFrame().rows); }

    u8 _0[0x60];
    Unk_Frame field_60;
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_11ec500_Node, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11ec500_Node, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11ec500_Node, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11ec500_Node, field_d0, 0xd0);

struct Unk_11ec500_Object {
    u8 _0[0x170];
    bool field_170;
};
PKMN_OFFSET_ASSERT(Unk_11ec500_Object, field_170, 0x170);

struct Unk_11ec500_Self {
    u8 _0[0x7c];
    bool field_7c;
    alignas(8) u8 field_80[0x8];
    Unk_11ec500_Object* field_88;
    u8 _90[0x100];
    Unk_11ec500_Node* field_190;
    float32x4_t field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_11ec500_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11ec500_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ec500_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11ec500_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11ec500_Self, field_1a0, 0x1a0);

// 0x71011ec500
void Unk_11ec500(void* a0) {
    Unk_11ec500_Self* self = static_cast<Unk_11ec500_Self*>(a0);
    if (!self->field_7c) {
        if (self->field_88 != nullptr && self->field_88->field_170) {
            Unk_11ec110(self, self->field_80);
        }
    } else if (Unk_11ec500_Node* node = self->field_190) {
        const Unk_11364d0_Vector rotation = {
            Unk_Multiply(Unk_RotationOf(node->Unk_GetFrame().rows), self->field_1a0)};
        Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(self), rotation);
    }
}
