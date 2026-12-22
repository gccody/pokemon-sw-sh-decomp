// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13b8ce0_Local30_18;
struct Unk_13b8ce0_Local30 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_13b8ce0_Local30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13b8ce0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b8ce0_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b8ce0_Local30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b8ce0_Local30, field_18, 0x18);
struct Unk_13b8ce0_Local30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13b8ce0_Local30_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13b8ce0_Local30_18, field_48, 0x48);
void Unk_13a8200(void*, void*);

// 0x71013b8ce0
Unk_13b8ce0_Local30_18* Unk_13b8ce0(void* a0) {
    void** self = static_cast<void**>(a0);
    void* p0 = *self;
    Unk_13b8ce0_Local30 l0;
    l0.field_0 = 0xfdf2327940d87abb;
    l0.field_8 = reinterpret_cast<u64>("CS_PfxDofEndInstance");
    l0.field_10 = 0x14;
    l0.field_18 = nullptr;
    Unk_13a8200(p0, &l0);
    Unk_13b8ce0_Local30_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_13b8ce0_Local30_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_13b8ce0_Local30_18*>(r0);
    }
    return p1;
}
