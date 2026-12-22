// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fa83e0_Self_0 {
    u8 _0[0xa0];
    u8 field_a0[0x2e0];
    u32 field_380;
    u8 field_384;
};
PKMN_OFFSET_ASSERT(Unk_fa83e0_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fa83e0_Self_0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_fa83e0_Self_0, field_384, 0x384);
struct Unk_fa84b0_Self_0 {
    u8 _0[0x7c];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_fa84b0_Self_0, field_7c, 0x7c);
struct Unk_fa89f0_Self_0 {
    u8 _0[0x7c];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_fa89f0_Self_0, field_7c, 0x7c);
void Unk_fa98b0(void*);
void Unk_fa76f0(void*, u32);

// 0x7100fa83e0
void Unk_fa83e0(void* a0, void* a1) {
    Unk_fa83e0_Self_0** self = static_cast<Unk_fa83e0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_fa83e0_Self_0* p0 = *self;
    u32 v0 = *p1_;
    p0->field_380 = v0;
    if (p0->field_384 != 0) {
        Unk_fa98b0(p0->field_a0);
        return;
    }
    Unk_fa76f0(p0, v0);
}

// 0x7100fa84b0
void Unk_fa84b0(void* a0) {
    Unk_fa84b0_Self_0** self = static_cast<Unk_fa84b0_Self_0**>(a0);
    Unk_fa84b0_Self_0* p0 = *self;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x385) = 0;
    p0->field_7c = 1;
}

// 0x7100fa89f0
void Unk_fa89f0(void* a0) {
    Unk_fa89f0_Self_0** self = static_cast<Unk_fa89f0_Self_0**>(a0);
    Unk_fa89f0_Self_0* p0 = *self;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x385) = 0;
    p0->field_7c = 0xf;
}
