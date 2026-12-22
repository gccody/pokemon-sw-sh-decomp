// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_127fb50_Self_0_70;
struct Unk_127fb50_Self_0_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_127fb50_Self_0_70* vf3();
};
struct Unk_127fb50_Self_0 {
    u8 _0[0x70];
    Unk_127fb50_Self_0_70* field_70;
    Unk_127fb50_Self_0_70* field_78;
};
PKMN_OFFSET_ASSERT(Unk_127fb50_Self_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_127fb50_Self_0, field_78, 0x78);
struct Unk_127fb50_Self_0_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_127fb50_Self_0_70, field_48, 0x48);

// 0x710127fb50
Unk_127fb50_Self_0_70* Unk_127fb50(void* a0) {
    Unk_127fb50_Self_0** self = static_cast<Unk_127fb50_Self_0**>(a0);
    Unk_127fb50_Self_0* p0 = *self;
    Unk_127fb50_Self_0_70* p1 = p0->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_127fb50_Self_0_70_48*>(&p1->field_48)->vf2();
    }
    Unk_127fb50_Self_0_70* p2 = p0->field_70;
    p0->field_70 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_127fb50_Self_0_70_48*>(&p2->field_48)->vf3();
    }
    Unk_127fb50_Self_0_70* p3 = p0->field_78;
    p0->field_78 = nullptr;
    if (p3 != nullptr) {
        return reinterpret_cast<Unk_127fb50_Self_0_70_48*>(&p3->field_48)->vf3();
    }
    return p3;
}
