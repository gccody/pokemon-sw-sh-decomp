// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_680be0;
struct Unk_13dcdf0_Local60_18;
struct Unk_13dcdf0_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13dcdf0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13dcdf0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13dcdf0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13dcdf0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13dcdf0_Local60, field_18, 0x18);
struct Unk_13dcdf0_Local88_18;
struct Unk_13dcdf0_Local88 {
    u64 field_0;
    const char* field_8;
    const char* field_10;
    Unk_13dcdf0_Local88_18* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13dcdf0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13dcdf0_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13dcdf0_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13dcdf0_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13dcdf0_Local88, field_20, 0x20);
struct Unk_13dcdf0_Local88_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13dcdf0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13dcdf0_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13dcdf0_Self_0, field_98, 0x98);
struct Unk_13dcdf0_Local88_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13dcdf0_Local88_18, field_48, 0x48);
struct Unk_13dcdf0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13dcdf0_Local60_18, field_48, 0x48);
const char* Unk_13a8100(u64, void*);
void* Unk_680be0_getField8Ptr(Unk_680be0*);
Unk_13dcdf0_Local88 Unk_680f00(void*, u64);
u64 Unk_680c80(void*, void*);
s32 Unk_680d80(void*, u64);
void Unk_13c4870(u64, void*);

// 0x71013dcdf0
void Unk_13dcdf0(void* a0, void* a1) {
    Unk_13dcdf0_Self_0** self = static_cast<Unk_13dcdf0_Self_0**>(a0);
    Unk_13dcdf0_Self_0* p0 = *self;
    const char* r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                                 Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_13dcdf0_Local60 l0;
    l0.field_0 = 0x94ed70272cac328;
    l0.field_8 = "Target";
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    Unk_13dcdf0_Local88 l1 = Unk_680f00(a1, Unk_680c80(a1, &l0));
    const char* r1 = Unk_13a8100(reinterpret_cast<u64>(p0), &l1);
    Unk_13dcdf0_Local88_18* p1 = l1.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13dcdf0_Local88_18_48*>(&p1->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    Unk_13dcdf0_Local60_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13dcdf0_Local60_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l1.field_0 = 0x640fec576b679066;
    l1.field_8 = "Frame";
    l1.field_10 = reinterpret_cast<const char*>(0x5);
    l1.field_18 = nullptr;
    s32 r2 = Unk_680d80(a1, Unk_680c80(a1, &l1));
    Unk_13dcdf0_Local88_18* p3 = l1.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13dcdf0_Local88_18_48*>(&p3->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    l1.field_0 = 0xc51ea3ac4f71c2ed;
    l1.field_8 = "ResetFrame";
    l1.field_10 = reinterpret_cast<const char*>(0xa);
    l1.field_18 = nullptr;
    s32 r3 = Unk_680d80(a1, Unk_680c80(a1, &l1));
    Unk_13dcdf0_Local88_18* p4 = l1.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13dcdf0_Local88_18_48*>(&p4->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    l1.field_0 = 0;
    l1.field_8 = r0;
    l1.field_10 = r1;
    l1.field_18 = reinterpret_cast<Unk_13dcdf0_Local88_18*>(static_cast<s64>(r2));
    l1.field_20 = static_cast<s64>(r3);
    Unk_13c4870(p0->field_98, &l1);
}
