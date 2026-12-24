// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

template <u32 Size>
struct Unk_Item {
    u64 _0[Size / 8];
};
struct Unk_63bb50_S1;
struct Unk_63bb50_S0 {
    u64 _0[0x1];
    Unk_63bb50_S1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_63bb50_S0, field_8, 0x8);
struct Unk_63bb50_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63bb50_S4;
struct Unk_63bb50_S3 {
    u64 _0[0x2];
    Unk_63bb50_S4* field_10;
};
PKMN_OFFSET_ASSERT(Unk_63bb50_S3, field_10, 0x10);
struct Unk_63bb50_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63bb50_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63bb50_S1, field_48, 0x48);
struct Unk_63bb50_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63bb50_S4, field_48, 0x48);
struct Unk_63bb50_Self {
    u64 _0[0xf1];
    u8 field_788[0x8];
};
PKMN_OFFSET_ASSERT(Unk_63bb50_Self, field_788, 0x788);

// 0x710063bb50
void Unk_63bb50(void* a0, void* a1) {
    Unk_63bb50_Self* self = static_cast<Unk_63bb50_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_63bb50_S0* p0 = reinterpret_cast<Unk_63bb50_S0*>(
        &reinterpret_cast<std::vector<Unk_Item<0x18>>*>(self->field_788)
             ->at(static_cast<u64>(*p1_)));
    Unk_63bb50_S1* p1 = p0->field_8;
    p0->field_8 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_63bb50_S2*>(&p1->field_48)->vf3();
    }
    Unk_63bb50_S3* p2 = reinterpret_cast<Unk_63bb50_S3*>(
        &reinterpret_cast<std::vector<Unk_Item<0x18>>*>(self->field_788)
             ->at(static_cast<u64>(*p1_)));
    Unk_63bb50_S4* p3 = p2->field_10;
    p2->field_10 = nullptr;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_63bb50_S5*>(&p3->field_48)->vf3();
}
