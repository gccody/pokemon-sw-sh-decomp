// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_9370f0_Self_160;
struct Unk_9370f0_Self_170;
struct Unk_9370f0_Self_1a0;
struct Unk_23bfef0_0 {
    virtual ~Unk_23bfef0_0() {}
    virtual void vf2();
};
struct Unk_23bfef0 : Unk_23bfef0_0 {
    ~Unk_23bfef0();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u8 field_50[0x60];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 field_d0[0x70];
    u8 field_140[0x20];
    Unk_9370f0_Self_160* field_160;
    u8 _168[0x8];
    Unk_9370f0_Self_170* field_170;
    u8 _178[0x8];
    u8 field_180[0x20];
    Unk_9370f0_Self_1a0* field_1a0;
    u8 _1a8[0x8];
    u64 field_1b0;
    u8 _1b8[0x8];
    u64 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_1c0, 0x1c0);
struct Unk_9370f0_Self_170 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_9370f0_Self_1a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_9370f0_Self_160 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

// 0x71009370f0
Unk_23bfef0::~Unk_23bfef0() {
    u64 v0 = field_1c0;
    if (v0 != 0) {
        u64 v1 = field_1b0;
        field_170->vf3(v1, v0 << 3, 4);
    }
    Unk_9370f0_Self_1a0* p0 = field_1a0;
    if (static_cast<void*>(reinterpret_cast<Unk_9370f0_Self_1a0*>(field_180)) != p0) {
        if (p0 != nullptr) {
            p0->vf5();
        }
    } else {
        p0->vf4();
    }
    Unk_9370f0_Self_160* p1 = field_160;
    if (static_cast<void*>(reinterpret_cast<Unk_9370f0_Self_160*>(field_140)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    u64 v2 = field_b8;
    if (v2 != 0) {
        field_c0 = 0;
        field_c8 = 0;
        field_b0 = 0;
        field_b8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_d0);
    }
    u64 v3 = field_38;
    if (v3 == 0) {
        return;
    }
    field_40 = 0;
    field_48 = 0;
    field_30 = 0;
    field_38 = 0;
    reinterpret_cast<void (*)(void*)>(v3)(field_50);
}
