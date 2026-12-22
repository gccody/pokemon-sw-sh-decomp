// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7caa70;
struct Unk_7ef320;
struct Unk_82dfe0_Local40_18;
struct Unk_82dfe0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_82dfe0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_82dfe0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82dfe0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82dfe0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82dfe0_Local40, field_18, 0x18);
struct Unk_82dfe0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_82dfe0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_82dfe0_Local40_18* vf3();
};
struct Unk_82dfe0_Local48_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_82dfe0_Local48_0, field_48, 0x48);
struct Unk_82dfe0_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_82dfe0_Local40_18, field_48, 0x48);
Unk_82dfe0_Local40_18* Unk_7caa70_check(const Unk_7caa70*);
Unk_82dfe0_Local48_0* Unk_7ef320_getField60(const Unk_7ef320*);
void Unk_12fafe0(void*, u32, void*);

// 0x710082dfe0
Unk_82dfe0_Local40_18* Unk_82dfe0(void* a0, void* a1, u32 a2) {
    Unk_82dfe0_Local40_18* r0 = Unk_7caa70_check(static_cast<const Unk_7caa70*>(a0));
    Unk_82dfe0_Local40_18* p2;
    if (static_cast<u32>(reinterpret_cast<u64>(r0)) & 1) {
        Unk_82dfe0_Local48_0* r1 = Unk_7ef320_getField60(static_cast<const Unk_7ef320*>(a1));
        Unk_82dfe0_Local40 l0;
        l0.field_0 = 0x126418b4caa1a9c5;
        l0.field_8 = reinterpret_cast<u64>("INEFFECTIVE_SKILL");
        l0.field_10 = 0x11;
        l0.field_18 = nullptr;
        Unk_82dfe0_Local48_0* l1;
        l1 = r1;
        if (r1 != nullptr) {
            reinterpret_cast<Unk_82dfe0_Local48_0_48*>(&r1->field_48)->vf2();
        }
        Unk_12fafe0(&l0, a2, &l1);
        Unk_82dfe0_Local48_0* p0 = l1;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_82dfe0_Local48_0_48*>(&p0->field_48)->vf3();
            l1 = nullptr;
        }
        Unk_82dfe0_Local40_18* p1 = l0.field_18;
        if (p1 != nullptr) {
            Unk_82dfe0_Local40_18* r2 =
                reinterpret_cast<Unk_82dfe0_Local40_18_48*>(&p1->field_48)->vf3();
            l0.field_18 = nullptr;
            p2 = r2;
        } else {
            p2 = p1;
        }
    } else {
        p2 = r0;
    }
    return p2;
}
