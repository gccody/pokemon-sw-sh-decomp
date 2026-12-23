// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7caa70;
struct Unk_7eef40;
struct Unk_7ef320;
struct Unk_82e090_Local40_18;
struct Unk_82e090_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_82e090_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_82e090_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82e090_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82e090_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82e090_Local40, field_18, 0x18);
struct Unk_82e090_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_82e090_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_82e090_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_82e090_Local48_0, field_48, 0x48);
struct Unk_82e090_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_82e090_Local40_18, field_48, 0x48);
u64 Unk_7caa70_check(const Unk_7caa70*);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
Unk_82e090_Local48_0* Unk_7ef320_getField60(const Unk_7ef320*);
void Unk_12faeb0(void*, u32, void*);

// 0x710082e090
u64 Unk_82e090(void* a0, void* a1, void* a2) {
    u64 r0 = Unk_7caa70_check(static_cast<const Unk_7caa70*>(a0));
    u64 v1;
    if (static_cast<u32>(r0) & 1) {
        u16 r1 = Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(a2));
        Unk_82e090_Local48_0* r2 = Unk_7ef320_getField60(static_cast<const Unk_7ef320*>(a1));
        Unk_82e090_Local40 l0;
        l0.field_0 = 0x8e949e9aa7f0d3b3;
        Unk_82e090_Local48_0* l1;
        l1 = r2;
        l0.field_8 = "USE_WARUAGAKI";
        l0.field_18 = nullptr;
        l0.field_10 = 0xd;
        u32 v0 = r1;
        if (r2 != nullptr) {
            reinterpret_cast<Unk_82e090_Local48_0_48*>(&r2->field_48)->vf2();
        }
        Unk_12faeb0(&l0, v0, &l1);
        Unk_82e090_Local48_0* p0 = l1;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_82e090_Local48_0_48*>(&p0->field_48)->vf3();
            l1 = nullptr;
        }
        Unk_82e090_Local40_18* p1 = l0.field_18;
        if (p1 != nullptr) {
            u64 r3 = reinterpret_cast<Unk_82e090_Local40_18_48*>(&p1->field_48)->vf3();
            l0.field_18 = nullptr;
            v1 = r3;
        } else {
            v1 = 0;
        }
    } else {
        v1 = r0;
    }
    return v1;
}
