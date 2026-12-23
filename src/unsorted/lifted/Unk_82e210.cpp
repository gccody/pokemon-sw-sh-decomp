// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7caa70;
struct Unk_7eef40;
struct Unk_7ef320;
struct Unk_82e210_Local40_18;
struct Unk_82e210_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_82e210_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_82e210_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82e210_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82e210_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82e210_Local40, field_18, 0x18);
struct Unk_82e210_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_82e210_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_82e210_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_82e210_Local48_0, field_48, 0x48);
struct Unk_82e210_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_82e210_Local40_18, field_48, 0x48);
bool Unk_7caa70_check(const Unk_7caa70*);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
Unk_82e210_Local48_0* Unk_7ef320_getField60(const Unk_7ef320*);
void Unk_12faeb0(void*, u32, void*);

// 0x710082e210
void Unk_82e210(void* a0, void* a1, void* a2) {
    if (!Unk_7caa70_check(static_cast<const Unk_7caa70*>(a0))) {
        return;
    }
    u16 r0 = Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(a2));
    Unk_82e210_Local48_0* r1 = Unk_7ef320_getField60(static_cast<const Unk_7ef320*>(a1));
    Unk_82e210_Local40 l0;
    l0.field_0 = 0xc451607496a0cc74;
    Unk_82e210_Local48_0* l1;
    l1 = r1;
    l0.field_8 = "BATTLE_DAIMAX";
    l0.field_18 = nullptr;
    l0.field_10 = 0xd;
    u32 v0 = r0;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_82e210_Local48_0_48*>(&r1->field_48)->vf2();
    }
    Unk_12faeb0(&l0, v0, &l1);
    Unk_82e210_Local48_0* p0 = l1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_82e210_Local48_0_48*>(&p0->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_82e210_Local40_18* p1 = l0.field_18;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_82e210_Local40_18_48*>(&p1->field_48)->vf3();
    l0.field_18 = nullptr;
}
