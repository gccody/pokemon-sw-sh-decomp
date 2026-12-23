// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_139d560_T;
struct Unk_24ba4e0_Type;
struct Unk_139d490_S0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x8];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_139d490_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_139d490_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_139d490_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_139d490_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_139d490_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_139d490_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_139d490_S0, field_98, 0x98);
struct Unk_139d490_Self {
    u64 _0[0xc];
    u8 field_60[0x6000];
    u64 field_6060;
};
PKMN_OFFSET_ASSERT(Unk_139d490_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_139d490_Self, field_6060, 0x6060);
struct Unk_13471e0_Store {
    template <class T0>
    bool Unk_13456e0(const u32&, T0* const&, const u64&);
};
struct Unk_1f07af0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f07af0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f07af0_Data, field_8, 0x8);
struct Unk_1f07bd0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_8, 0x8);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern Unk_1f07af0_Data Unk_1f07af0;
extern Unk_1f07bd0_Data Unk_1f07bd0;
extern void* Unk_24ba4e0;
extern u8 Unk_1f347f8;

// 0x710139d490
void Unk_139d490(Unk_139d490_Self* a0) {
    u64 v0 = Unk_1f07af0.field_0;
    u64 v1 = Unk_1f07af0.field_8;
    u64 v2 = Unk_1f07bd0.field_0;
    u64 v3 = Unk_1f07bd0.field_8;
    u64 v4 = 0;
    do {
        Unk_139d490_S0* p0 = reinterpret_cast<Unk_139d490_S0*>(reinterpret_cast<u8*>(a0) + v4);
        u64 v5 = v4 + 0xc0;
        p0->field_60 = 0xcbf29ce484222645;
        p0->field_70 = 0;
        p0->field_78 = 0;
        p0->field_80 = v0;
        p0->field_88 = v1;
        p0->field_90 = v2;
        p0->field_98 = v3;
        memset(reinterpret_cast<u8*>(p0) + 0xa0, 0, 0x80);
        v4 = v5;
    } while (v4 != 0x6000);
    void* p1 = a0->field_60;
    a0->field_6060 = 0xcbf29ce484222645;
    void* p2 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), l0);
    void* l2;
    u64 l1;
    l1 = 0x6010;
    l2 = p1;
    r0->Unk_13456e0<Unk_139d560_T>(*reinterpret_cast<u32*>(&Unk_1f347f8),
                                   *reinterpret_cast<Unk_139d560_T**>(&l2), l1);
}
