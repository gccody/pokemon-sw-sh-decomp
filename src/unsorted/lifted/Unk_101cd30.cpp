// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_24087b8;
struct Unk_101cd30_Self_60;
struct Unk_101cd30_Self_68;
struct Unk_101cd30_Self_6d0;
struct Unk_2408598_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual ~Unk_2408598_0() {}
};
struct Unk_2408598_8 {
    virtual ~Unk_2408598_8() {}
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
    virtual void vf8_5();
    u8 _10[0x40];
};
struct Unk_2408598_50 {
    virtual ~Unk_2408598_50() {}
    virtual void vf50_2();
    virtual void vf50_3();
    virtual void vf50_4();
    virtual void vf50_5();
};
struct Unk_2408598_58 {
    virtual void vf58_0();
    virtual ~Unk_2408598_58() {}
};
struct Unk_2408598 : Unk_2408598_0, Unk_2408598_8, Unk_2408598_50, Unk_2408598_58 {
    ~Unk_2408598();
    static void operator delete(void*) {}
    Unk_101cd30_Self_60* field_60;
    Unk_101cd30_Self_68* field_68;
    u8 _70[0x3b0];
    u8 field_420[0x2b0];
    Unk_101cd30_Self_6d0* field_6d0;
};
PKMN_OFFSET_ASSERT(Unk_2408598, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2408598, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2408598, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_2408598, field_6d0, 0x6d0);
struct Unk_101cd30_Self_6d0_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_101cd30_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_101cd30_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_101cd30_Self_6d0 {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_101cd30_Self_6d0, field_58, 0x58);
struct Unk_101cd30_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101cd30_Self_68, field_48, 0x48);
struct Unk_101cd30_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101cd30_Self_60, field_48, 0x48);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
void Unk_1021880(Unk_24087b8*);
void Unk_101cde0(void*);

// 0x710101cd30
Unk_2408598::~Unk_2408598() {
    Unk_1021880(reinterpret_cast<Unk_24087b8*>(field_6d0));
    Unk_101cd30_Self_6d0* p0 = field_6d0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_101cd30_Self_6d0_58*>(&p0->field_58)->vf3();
        field_6d0 = nullptr;
    }
    Unk_101cde0(field_420);
    Unk_101cd30_Self_68* p1 = field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_101cd30_Self_68_48*>(&p1->field_48)->vf3();
        field_68 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x8) Unk_239a418;
    Unk_101cd30_Self_60* p2 = field_60;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_101cd30_Self_60_48*>(&p2->field_48)->vf3();
    field_60 = nullptr;
}
