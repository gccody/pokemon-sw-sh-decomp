// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3e8b40_Arg1 {
    u32 _0[0x19];
    u32 field_64;
    u8 _68[0x28];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_3e8b40_Arg1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_3e8b40_Arg1, field_90, 0x90);
struct Unk_3ea510_Self {
    void* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_3ea510_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3ea510_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3ea510_Self, field_c, 0xc);
struct Unk_3ea510_S1 {
    u64 _0[0x8];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u32 field_108;
    u8 _10c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_3ea510_S1, field_108, 0x108);
struct Unk_3ea510_S0 {
    u64 field_0;
    u8 _8[0x108];
};
PKMN_OFFSET_ASSERT(Unk_3ea510_S0, field_0, 0x0);
void Unk_3e8bb0(void*, void*, u32, u32, f32, f32, void*, void*);
bool Unk_3ea5f0(void*, u32);

// 0x71003e8b40
void Unk_3e8b40(void* a0, void* a1, u32 a2) {
    Unk_3e8b40_Arg1* p1_ = static_cast<Unk_3e8b40_Arg1*>(a1);
    void* p0 = __builtin_alloca(static_cast<u64>(a2) << 3);
    void* p1 = __builtin_alloca(1 | (static_cast<u64>(a2) & 0xffffffff) << 3);
    Unk_3e8bb0(a0, p1_, a2, 0, 0.0f, 1.0f, p0, p1);
    p1_->field_90 = p1_->field_64;
}

// 0x71003ea510
Unk_3ea510_S0* Unk_3ea510(void* a0) {
    Unk_3ea510_Self* self = static_cast<Unk_3ea510_Self*>(a0);
    u32 v0 = self->field_8;
    if (v0 >= self->field_c) {
        if (!Unk_3ea5f0(self, 8)) {
            return nullptr;
        }
    }
    if (v0 >= self->field_c) {
        return nullptr;
    }
    void* p0 = self->field_0;
    u32 v1 = self->field_8;
    self->field_8 = v1 + 1;
    Unk_3ea510_S0* p1 = &static_cast<Unk_3ea510_S0*>(p0)[v1];
    if (p1 != nullptr) {
        Unk_3ea510_S1* p2 = &static_cast<Unk_3ea510_S1*>(p0)[v1];
        p2->field_40 = static_cast<u64>(-1);
        p2->field_48 = 0;
        p2->field_50 = 0x3f800000;
        p2->field_58 = static_cast<u64>(-1);
        p2->field_60 = 0;
        p2->field_68 = 0x3f800000;
        p2->field_70 = static_cast<u64>(-1);
        p2->field_78 = 0;
        p2->field_80 = 0x3f800000;
        p2->field_88 = static_cast<u64>(-1);
        p2->field_90 = 0;
        p2->field_98 = 0x3f800000;
        p2->field_a0 = static_cast<u64>(-1);
        p2->field_a8 = 0;
        p2->field_b0 = 0x3f800000;
        p2->field_b8 = static_cast<u64>(-1);
        p2->field_c0 = 0;
        p2->field_c8 = 0x3f800000;
        p2->field_d0 = static_cast<u64>(-1);
        p2->field_d8 = 0;
        p2->field_e0 = 0x3f800000;
        p2->field_e8 = static_cast<u64>(-1);
        p2->field_f0 = 0;
        p2->field_f8 = 0x3f800000;
        p2->field_100 = 0x7f7fffff00000000;
        p2->field_108 = 0x3f800000;
        p1->field_0 = 0;
        return p1;
    }
    return p1;
}
