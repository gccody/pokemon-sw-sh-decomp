// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_882990_Local80 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 _9[0x1d];
    u8 field_26;
    u8 _27[0x1];
    u32 field_28;
    u8 field_2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_882990_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_882990_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_882990_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_882990_Local80, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_882990_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_882990_Local80, field_2c, 0x2c);
struct Unk_883cf0_Local80 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 _9[0x1d];
    u8 field_26;
    u8 _27[0x1];
    u32 field_28;
    u8 field_2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_883cf0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_883cf0_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_883cf0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_883cf0_Local80, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_883cf0_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_883cf0_Local80, field_2c, 0x2c);
u32 Unk_819600_call(const Unk_819600*, u32);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7f7ff0(u32);
void Unk_803c60_set(Unk_803c60*);
void Unk_819c80(const Unk_819600_Self*, const void*);

// 0x7100882990
void Unk_882990(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != a1) {
        return;
    }
    if (Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(
            Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1))) == 0) {
        return;
    }
    if (Unk_7f7ff0(0x21) == 0) {
        return;
    }
    Unk_882990_Local80 l0;
    l0.field_0 = 0x1f;
    l0.field_4 = 0x2d;
    l0.field_28 = 0;
    void* p0 = l0.field_2c;
    memset(&l0.field_8, 0, 0x1f);
    Unk_803c60_set(static_cast<Unk_803c60*>(p0));
    l0.field_0 = a1;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x2a) = 1;
    l0.field_4 = 0x2d;
    l0.field_8 = a1;
    l0.field_26 = 1;
    Unk_819c80(static_cast<const Unk_819600_Self*>(a0), reinterpret_cast<const void*>(&l0));
}

// 0x7100883cf0
void Unk_883cf0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != a1) {
        return;
    }
    Unk_883cf0_Local80 l0;
    l0.field_0 = 0x1f;
    l0.field_4 = 0x2d;
    l0.field_28 = 0;
    void* p0 = l0.field_2c;
    memset(&l0.field_8, 0, 0x1f);
    Unk_803c60_set(static_cast<Unk_803c60*>(p0));
    l0.field_0 = a1;
    l0.field_8 = a1;
    l0.field_26 = 1;
    l0.field_4 = 0x2d;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x2b) = 1;
    Unk_819c80(static_cast<const Unk_819600_Self*>(a0), reinterpret_cast<const void*>(&l0));
}
