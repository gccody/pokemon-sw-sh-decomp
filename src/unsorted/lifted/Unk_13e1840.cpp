// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13e1840_Local60_18;
struct Unk_13e1840_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13e1840_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13e1840_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13e1840_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e1840_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e1840_Local60, field_18, 0x18);
struct Unk_13e1840_Local40_18;
struct Unk_13e1840_Local40 {
    u64 _0[0x3];
    Unk_13e1840_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13e1840_Local40, field_18, 0x18);
struct Unk_13e1840_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13e1840_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13e1840_Self_0 {
    u64 _0[0x14];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_13e1840_Self_0, field_a0, 0xa0);
struct Unk_13e1840_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13e1840_Local60_18, field_48, 0x48);
struct Unk_13e1840_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13e1840_Local40_18, field_48, 0x48);
Unk_13e1840_Local40 Unk_680f00(void*, u64);
u64 Unk_680c80(void*, void*);
void Unk_67f4c0(void*, void*);

// 0x71013e1840
u64 Unk_13e1840(void* a0, void* a1) {
    Unk_13e1840_Local40 l1;
    Unk_13e1840_Self_0** self = static_cast<Unk_13e1840_Self_0**>(a0);
    Unk_13e1840_Self_0* p0 = *self;
    Unk_13e1840_Local60 l0;
    l0.field_0 = 0x3b5c22d612a1c8ca;
    l0.field_8 = "PointName";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    new (&l1) Unk_13e1840_Local40(Unk_680f00(a1, Unk_680c80(a1, &l0)));
    Unk_13e1840_Local60_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13e1840_Local60_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_67f4c0(p0->field_a0, &l1);
    Unk_13e1840_Local40_18* p2 = l1.field_18;
    if (p2 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_13e1840_Local40_18_48*>(&p2->field_48)->vf3();
    l1.field_18 = nullptr;
    return r0;
}
