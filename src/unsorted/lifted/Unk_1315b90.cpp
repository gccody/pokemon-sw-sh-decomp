// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13077f0;
struct Unk_67be10;
struct Unk_67be10_arg1;
struct Unk_1315b90_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1315b90_S0, field_8, 0x8);
struct Unk_1315b90_S1 {
    u64 _0[0x2];
    u16 field_10;
    u8 _12[0x6];
};
PKMN_OFFSET_ASSERT(Unk_1315b90_S1, field_10, 0x10);
struct Unk_1315b90_S2 {
    u8 _0[0x12];
    union {
        u16 field_12;
        struct {
            u16 field_12_0 : 1, : 15;
        };
    };
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1315b90_S2, field_12, 0x12);
struct Unk_1315b90_Self {
    u64 _0[0x2e];
    void* field_170;
    u8 _178[0x20];
    u32 field_198;
    u8 _19c[0x4];
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_1315b90_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1315b90_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1315b90_Self, field_1a0, 0x1a0);
void Unk_130ac30(void*, u32, u32, u32, u32);
bool Unk_13077f0_check(const Unk_13077f0*, u32);
void Unk_67be10_call(Unk_67be10*, const Unk_67be10_arg1*);
extern void* Unk_24ba698;

// 0x7101315b90
void Unk_1315b90(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    Unk_1315b90_Self* self = static_cast<Unk_1315b90_Self*>(a0);
    void* p0 = self->field_170;
    Unk_130ac30(p0, a2, a3, a4, a5);
    bool r0 = Unk_13077f0_check(static_cast<const Unk_13077f0*>(Unk_24ba698), a2);
    if (self->field_198 <= a1) {
        return;
    }
    u64 v0 = r0;
    void* p1 = self->field_170;
    static_cast<Unk_1315b90_S0*>(self->field_1a0)[a1].field_8 =
        (a2 == 0 ? 0x220000 : 0x20000) & 0xfffffffffffbffff | v0 << 0x12;
    Unk_67be10_call(reinterpret_cast<Unk_67be10*>(*reinterpret_cast<u64*>(
                        static_cast<u8*>(self->field_1a0) + static_cast<u64>(a1) * 0x18)),
                    static_cast<const Unk_67be10_arg1*>(p1));
    static_cast<Unk_1315b90_S1*>(self->field_1a0)[a1].field_10 = 0;
    static_cast<Unk_1315b90_S2*>(self->field_1a0)[a1].field_12_0 = false;
}
