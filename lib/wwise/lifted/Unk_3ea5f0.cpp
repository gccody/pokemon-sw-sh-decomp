// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_3ea5f0_S0 {
    u64 field_0;
    u8 _8[0x38];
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
};
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_S0, field_108, 0x108);
struct Unk_3ea5f0_Self {
    void* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_3ea5f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3ea5f0_Self, field_c, 0xc);
void* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_3047c0(s32, void*);
extern u32 Unk_2385820;

// 0x71003ea5f0
bool Unk_3ea5f0(void* a0, u32 a1) {
    Unk_3ea5f0_Self* self = static_cast<Unk_3ea5f0_Self*>(a0);
    u32 v0 = self->field_c + a1;
    u64 v5 = static_cast<u64>(v0) * 0x110;
    void* r0 = Unk_3045e0(Unk_2385820, v5);
    if (r0 == nullptr) {
        return false;
    }
    void* p0 = self->field_0;
    if (p0 != nullptr && p0 != r0) {
        u32 v1 = self->field_8;
        if (v1 != 0) {
            u32 v2 = 0;
            do {
                void* p1 = static_cast<Unk_Stride<0x110>*>(r0) + v2;
                if (p1 != nullptr) {
                    Unk_3ea5f0_S0* p2 = reinterpret_cast<Unk_3ea5f0_S0*>(static_cast<Unk_Stride<0x110>*>(r0) + v2);
                    p2->field_40 = static_cast<u64>(-1);
                    p2->field_48 = 0;
                    p2->field_50 = 0x3f800000;
                    p2->field_58 = static_cast<u64>(-1);
                    p2->field_100 = 0x7f7fffff00000000;
                    p2->field_108 = 0x3f800000;
                    p2->field_0 = 0;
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
                }
                memcpy(p1, reinterpret_cast<const void*>(static_cast<Unk_Stride<0x110>*>(self->field_0) + v2), 0x10c);
                u32 v4 = v2 + 1;
                v2 = v4;
            } while (v2 != v1);
        }
        Unk_3047c0(Unk_2385820, self->field_0);
    }
    self->field_0 = r0;
    self->field_c = v0;
    return true;
}
