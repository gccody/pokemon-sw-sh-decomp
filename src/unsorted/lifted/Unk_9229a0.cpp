// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_9229a0_Self_80;
struct Unk_9229a0_Self_88;
struct Unk_9229a0_Self_a8;
struct Unk_23beb08_0 {
    virtual ~Unk_23beb08_0() {}
    virtual void vf2();
};
struct Unk_23beb08 : Unk_23beb08_0 {
    ~Unk_23beb08();
    u8 _8[0x78];
    Unk_9229a0_Self_80* field_80;
    Unk_9229a0_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    u8 _a0[0x8];
    Unk_9229a0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_23beb08, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23beb08, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23beb08, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23beb08, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23beb08, field_a8, 0xa8);
struct Unk_9229a0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9229a0_Self_80_90_0;
struct Unk_9229a0_Self_80_90 {
    Unk_9229a0_Self_80_90_0* field_0;
    u8 _8[0xa0];
};
PKMN_OFFSET_ASSERT(Unk_9229a0_Self_80_90, field_0, 0x0);
struct Unk_9229a0_Self_80_90_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9229a0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9229a0_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9229a0_Self_a8, field_48, 0x48);
struct Unk_9229a0_Self_80_90_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9229a0_Self_80_90_0, field_48, 0x48);
struct Unk_9229a0_Self_80 {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9229a0_Self_80, field_90, 0x90);
struct Unk_23bec00 {
    virtual ~Unk_23bec00();
    virtual void vf2();
    Unk_23bec00() {}
};

// 0x71009229a0
Unk_23beb08::~Unk_23beb08() {
    Unk_9229a0_Self_a8* p0 = field_a8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9229a0_Self_a8_48*>(&p0->field_48)->vf3();
        field_a8 = nullptr;
    }
    Unk_9229a0_Self_80* p1 = field_80;
    field_80 = nullptr;
    if (p1 == nullptr) {
        return;
    }
    u64 v0 = field_90;
    if (v0 >= 0xa8) {
        u64 v1 = v0 / 168;
        Unk_9229a0_Self_80_90* p2 = reinterpret_cast<Unk_9229a0_Self_80_90*>(p1->field_90);
        u64 v2 = 0;
        do {
            Unk_9229a0_Self_80_90_0* p3 = p2->field_0;
            new (reinterpret_cast<u8*>(p2) - 0x90) Unk_23bec00;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_9229a0_Self_80_90_0_48*>(&p3->field_48)->vf3();
                p2->field_0 = nullptr;
            }
            p2 = p2 + 1;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    field_88->vf3(p1, field_90, field_98);
}
