// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_ce71a0_Self_18;
struct Unk_23e3de8_0 {
    virtual ~Unk_23e3de8_0() {}
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23e3de8 : Unk_23e3de8_0 {
    ~Unk_23e3de8();
    u8 _8[0x8];
    u8 field_10[0x8];
    Unk_ce71a0_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23e3de8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e3de8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e3de8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e3de8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23e3de8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23e3de8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23e3de8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23e3de8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23e3de8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23e3de8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23e3de8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23e3de8, field_c0, 0xc0);
struct Unk_ce71a0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ce71a0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce71a0_Self_18, field_48, 0x48);
struct Unk_239ee70 {
    virtual void vf0();
    virtual void vf1();
    Unk_239ee70() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100ce71a0
Unk_23e3de8::~Unk_23e3de8() {
    new (reinterpret_cast<u8*>(this) + 0x10) Unk_239ee70;
    Unk_ce71a0_Self_18* p0 = field_18;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_10);
        Unk_ce71a0_Self_18* p1 = field_18;
        field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_ce71a0_Self_18_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_18 = nullptr;
    }
    u64 v0 = field_a8;
    if (v0 != 0) {
        field_b0 = 0;
        field_b8 = 0;
        field_a0 = 0;
        field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_c0);
    }
    u64 v1 = field_28;
    if (v1 != 0) {
        field_30 = 0;
        field_38 = 0;
        field_20 = 0;
        field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_40);
    }
    Unk_ce71a0_Self_18* p2 = field_18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ce71a0_Self_18_48*>(&p2->field_48)->vf3();
        field_18 = nullptr;
    }
}
