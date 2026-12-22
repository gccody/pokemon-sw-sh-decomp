// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d7c910_Local98_20;
struct Unk_d7c910_Local98 {
    u16 field_0;
    u8 _2[0x6];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_d7c910_Local98_20* field_20;
    u8 field_28[0x50];
};
PKMN_OFFSET_ASSERT(Unk_d7c910_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d7c910_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d7c910_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d7c910_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d7c910_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d7c910_Local98, field_28, 0x28);
struct Unk_d7c910_Local98_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d7c910_Local98_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d7c910_Local98_20, field_48, 0x48);
struct Unk_d7c910_S0 {
    u64 _0[0x3];
};
struct Unk_d7c910_S1 {
    Unk_d7c910_S1() {}
    Unk_d7c910_S1(const Unk_d7c910_S1&);
};
Unk_d7c910_S1 Unk_106fa30();
Unk_d7c910_S0 Unk_d7c3d0(void*, void*);

// 0x7100d7c910
Unk_d7c910_S0 Unk_d7c910(void* a0) {
    Unk_d7c910_S0 result;
    Unk_d7c910_Local98 l0;
    l0.field_0 = 0x101;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = reinterpret_cast<u64>("");
    l0.field_18 = 0;
    l0.field_20 = nullptr;
    new (reinterpret_cast<Unk_d7c910_S1*>(l0.field_28)) Unk_d7c910_S1(Unk_106fa30());
    new (&result) Unk_d7c910_S0(Unk_d7c3d0(a0, &l0));
    Unk_d7c910_Local98_20* p0 = l0.field_20;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_d7c910_Local98_20_48*>(&p0->field_48)->vf3();
    l0.field_20 = nullptr;
    return result;
}
