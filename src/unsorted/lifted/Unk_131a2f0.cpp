// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_131a2f0_Local40_18;
struct Unk_131a2f0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_131a2f0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_131a2f0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_131a2f0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_131a2f0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_131a2f0_Local40, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23f6118 {
    u64 _0[0x98];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_4c0, 0x4c0);
struct Unk_131a2f0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242fb30 {
    u64 _0[0x98];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_242fb30, field_4c0, 0x4c0);
struct Unk_131a2f0_Self {
    u64 _0[0xa9];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_131a2f0_Self, field_548, 0x548);
struct Unk_131a2f0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_131a2f0_Local40_18, field_48, 0x48);
u64 Unk_1500ea0(void*, void*);

// 0x710131a2f0
void* Unk_131a2f0(void* a0) {
    Unk_131a2f0_Self* self = static_cast<Unk_131a2f0_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_548;
    Unk_131a2f0_Local40 l0;
    l0.field_0 = 0x1e0b16eaeac74211;
    l0.field_8 = reinterpret_cast<u64>("OptionBar");
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r0 = p0->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_131a2f0_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_131a2f0_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x1e5b5b2eb6bc8833;
    l0.field_8 = reinterpret_cast<u64>("ViewTop");
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_242fb30* r1 = p0->Unk_a7bb80<Unk_242fb30>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_131a2f0_Local40_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_131a2f0_Local40_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p3 = r1->field_4c0;
    if (p3 != nullptr) {
        void* p4 = r0->field_4c0;
        if (p4 != nullptr) {
            return reinterpret_cast<void*>(Unk_1500ea0(p3, p4));
        }
        return p3;
    }
    return p3;
}
