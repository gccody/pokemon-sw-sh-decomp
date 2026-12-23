// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_67be10;
struct Unk_67be10_arg1;
struct Unk_1313310_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1313310_S0, field_8, 0x8);
struct Unk_1313310_S1 {
    u64 _0[0x2];
    u16 field_10;
    u8 _12[0x6];
};
PKMN_OFFSET_ASSERT(Unk_1313310_S1, field_10, 0x10);
struct Unk_1313310_S2 {
    u8 _0[0x12];
    union {
        u16 field_12;
        struct {
            u16 field_12_0 : 1, : 15;
        };
    };
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1313310_S2, field_12, 0x12);
struct Unk_1313310_Self {
    u64 _0[0x33];
    u32 field_198;
    u8 _19c[0x4];
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_1313310_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1313310_Self, field_1a0, 0x1a0);
void Unk_67be10_call(Unk_67be10*, const Unk_67be10_arg1*);

// 0x7101313310
void Unk_1313310(void* a0, u32 a1, void* a2, u16 a3, u8 a4) {
    Unk_1313310_Self* self = static_cast<Unk_1313310_Self*>(a0);
    if (self->field_198 <= a1) {
        return;
    }
    static_cast<Unk_1313310_S0*>(self->field_1a0)[a1].field_8 =
        static_cast<u64>(static_cast<u32>(a4 << 0x12)) & 0x1c0000 & 0xffffffffffff0000 | a3 |
        0x20000;
    Unk_67be10_call(reinterpret_cast<Unk_67be10*>(*reinterpret_cast<u64*>(
                        static_cast<u8*>(self->field_1a0) + static_cast<u64>(a1) * 0x18)),
                    static_cast<const Unk_67be10_arg1*>(a2));
    static_cast<Unk_1313310_S1*>(self->field_1a0)[a1].field_10 = 0;
    static_cast<Unk_1313310_S2*>(self->field_1a0)[a1].field_12_0 = false;
}
