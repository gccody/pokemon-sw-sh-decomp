// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_1461b50_S1 {
    virtual void vf0();
};
struct Unk_1461b50_S2;
struct Unk_1461b50_S0 {
    u64 _0[0x1];
    Unk_1461b50_S1* field_8;
    Unk_1461b50_S2* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1461b50_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1461b50_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1461b50_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1461b50_S0, field_20, 0x20);
struct Unk_1461b50_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1461b50_Self {
    u64 _0[0x16];
    u32 field_b0;
    u8 _b4[0x4];
    u64 field_b8;
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1461b50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1461b50_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1461b50_Self, field_c0, 0xc0);
bool Unk_7c2db0(void*, u32);
extern u64 Unk_27f0cd8;

// 0x7101461b50
bool Unk_1461b50(void* a0) {
    Unk_1461b50_Self* self = static_cast<Unk_1461b50_Self*>(a0);
    if (self->field_b8 == 0) {
        return true;
    }
    if (!Unk_7c2db0(self->field_c0, 0)) {
        return false;
    }
    u32 v0 = self->field_b0;
    if (v0 >= 4) {
        abort();
    }
    Unk_1461b50_S0* p0 = reinterpret_cast<Unk_1461b50_S0*>(
        static_cast<u8*>(reinterpret_cast<void*>(Unk_27f0cd8)) + (static_cast<u64>(v0) << 5));
    p0->field_8->vf0();
    p0->field_8 = nullptr;
    p0->field_10->vf3(p0->field_18, p0->field_20, 8);
    p0->field_18 = 0;
    p0->field_20 = 0;
    p0->field_10 = nullptr;
    self->field_b8 = 0;
    return true;
}
