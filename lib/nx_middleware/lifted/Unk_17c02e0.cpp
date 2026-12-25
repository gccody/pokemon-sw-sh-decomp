// Scope: common
#include <types.h>
struct Unk_1787d90_CommandBuffer;
struct Unk_178d730_Address;
struct Unk_ee3f80_Self;

struct Unk_17c02e0_Self_8;
struct Unk_17c02e0_Self {
    void* field_0;
    Unk_17c02e0_Self_8* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_17c02e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17c02e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17c02e0_Self, field_10, 0x10);
struct Unk_17c02e0_Self_8_238_20;
struct Unk_17c02e0_Self_8_238 {
    u64 _0[0x4];
    Unk_17c02e0_Self_8_238_20* field_20;
    u8 _28[0x10];
    u64 field_38;
    u8 _40[0x2c0];
    u64 field_300;
    u64 field_308;
};
PKMN_OFFSET_ASSERT(Unk_17c02e0_Self_8_238, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17c02e0_Self_8_238, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17c02e0_Self_8_238, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_17c02e0_Self_8_238, field_308, 0x308);
struct Unk_17c02e0_Local40 {
    u64 field_0;
    u64 field_8;
};
struct Unk_17c02e0_Self_8_238_20 {
    u8 _0[0x190];
    Unk_17c02e0_Local40 field_190;
};
struct Unk_17c02e0_S0 {
    u32 _0[0x53];
    u32 field_14c;
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_17c02e0_S0, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_17c02e0_S0, field_150, 0x150);
struct Unk_17c02e0_Self_8 {
    u64 _0[0x47];
    Unk_17c02e0_Self_8_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_17c02e0_Self_8, field_238, 0x238);
void Unk_1789690(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_178d730_Address*, u64);

// 0x71017c02e0
bool Unk_17c02e0(Unk_ee3f80_Self* a0) {
    Unk_17c02e0_Self* self = reinterpret_cast<Unk_17c02e0_Self*>(a0);
    void* p0 = self->field_0;
    Unk_17c02e0_Self_8* p1 = self->field_8;
    u32 v0 = self->field_10;
    Unk_17c02e0_Self_8_238* p2 = p1->field_238;
    Unk_17c02e0_S0* p3;
    if (v0 == 3) {
        p3 = nullptr;
    } else {
        Unk_17c02e0_S0* p4 = reinterpret_cast<Unk_17c02e0_S0**>(reinterpret_cast<u8*>(p2) + 0x340)[v0];
        p3 = p4;
    }
    if (p2->field_300 == 0) {
        return false;
    }
    u32 v1 = p3->field_14c;
    u32 v2 = p3->field_150;
    Unk_17c02e0_Local40 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_17c02e0_Self_8_238_20* p5 = p2->field_20;
    l0 = p5->field_190;
    l0.field_0 += p2->field_38;
    if (v1 != static_cast<u32>(-1)) {
        Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(p0), v1, 0, reinterpret_cast<const Unk_178d730_Address*>(&l0), p2->field_308);
    }
    if (v2 != static_cast<u32>(-1)) {
        Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(p0), v2, 4, reinterpret_cast<const Unk_178d730_Address*>(&l0), p2->field_308);
    }
    return true;
}
