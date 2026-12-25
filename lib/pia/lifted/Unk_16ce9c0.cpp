// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_1652d50.h>

struct Unk_165c600;
namespace nn { namespace pia { struct Unk_1652c70; } }
struct Unk_16ce9c0_Local30 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Local30, field_8, 0x8);
struct Unk_16ce9c0_Self_6b0 {
    u16 field_0;
    u8 _2[0x6];
    u8 field_8[0x18];
    u16 field_20;
    u8 _22[0x6];
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u8 _34[0x4];
    u32 field_38;
    bool field_3c;
    u8 field_3d;
};
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self_6b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self_6b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self_6b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self_6b0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self_6b0, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self_6b0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self_6b0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self_6b0, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self_6b0, field_3d, 0x3d);
struct nn::pia::Unk_1652c70 {
    void Unk_1652d50(nn::pia::Unk_1652d50_Host);
};
struct Unk_16ce9c0_Self {
    u64 _0[0x7];
    u16 field_38;
    u8 _3a[0x58e];
    u32 field_5c8;
    u8 _5cc[0x10];
    u32 field_5dc;
    u8 _5e0[0x10];
    u32 field_5f0;
    u32 field_5f4;
    u8 _5f8[0x4];
    u32 field_5fc;
    u8 _600[0xa0];
    u64 field_6a0;
    u16 field_6a8;
    u8 _6aa[0x6];
    Unk_16ce9c0_Self_6b0* field_6b0;
};
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self, field_5f4, 0x5f4);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self, field_5fc, 0x5fc);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_16ce9c0_Self, field_6b0, 0x6b0);
void Unk_16cb9a0_update(void*, u64);
void Unk_165c600_call(Unk_165c600*);
s64* Unk_165c6b0();

// 0x71016ce9c0
bool Unk_16ce9c0(void* a0) {
    Unk_16ce9c0_Self* self = static_cast<Unk_16ce9c0_Self*>(a0);
    Unk_16ce9c0_Local30 l0;
    Unk_16ce9c0_Self_6b0* p0;
    nn::pia::Unk_1652c70* p1;
    Unk_16ce9c0_Self_6b0* p2;
    u32 v0;
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u64 v6;
    u32* p3;
    l0.field_8 = 0;
    l0.field_0 = 0x20000;
    Unk_16cb9a0_update(self, reinterpret_cast<u64>(&l0));
    if (self->field_5c8 == 0) {
        return false;
    }
    if (self->field_5f0 == 0) {
        return false;
    }
    p0 = self->field_6b0;
    if (p0 == nullptr) {
        return false;
    }
    p1 = reinterpret_cast<nn::pia::Unk_1652c70*>(p0->field_8);
    p0->field_0 = self->field_38;
    p1->Unk_1652d50(self->field_5f4);
    p2 = self->field_6b0;
    v0 = self->field_5f0;
    p2->field_20 = v0;
    p2->field_38 = self->field_5fc;
    p2->field_2c = self->field_5dc == 0 ? 2 : 1;
    v1 = self->field_5c8;
    if (v1 != v0) {
        p2->field_28 = 2;
        v2 = static_cast<u16>(v0);
        v3 = static_cast<u16>(v1);
        v4 = v2 - v3;
        if (v2 < v3) {
            p2->field_3c = false;
            v5 = 1;
        } else {
            v5 = v4;
        }
        p2->field_30 = v5;
        if (self->field_38 != static_cast<u16>(v0)) {
            label0:;
            l0.field_0 = 0;
            Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
            v6 = l0.field_0 - self->field_6a0;
            self->field_6a8 = static_cast<u32>(static_cast<s64>(v6) / *Unk_165c6b0());
            return true;
        }
        p2->field_3d = 1;
        p3 = &p2->field_30;
    } else {
        p3 = &p2->field_28;
    }
    *p3 = 1;
    goto label0;
}
