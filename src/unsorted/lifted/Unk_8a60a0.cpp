// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_8a60a0_Self_68;
struct Unk_8a60a0_Self_b0;
struct Unk_23b8ec0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual ~Unk_23b8ec0_0() {}
    virtual void vf4();
};
struct Unk_23b8ec0_8 {
    virtual void vf8_0();
};
struct Unk_23b8ec0_10 {
    virtual ~Unk_23b8ec0_10() {}
    virtual void vf10_2();
    virtual void vf10_3();
    virtual void vf10_4();
    virtual void vf10_5();
    u8 _18[0x40];
};
struct Unk_23b8ec0_58 {
    virtual ~Unk_23b8ec0_58() {}
    virtual void vf58_2();
    virtual void vf58_3();
    virtual void vf58_4();
    virtual void vf58_5();
};
struct Unk_23b8ec0_60 {
    virtual void vf60_0();
    virtual ~Unk_23b8ec0_60() {}
};
struct Unk_23b8ec0 : Unk_23b8ec0_0, Unk_23b8ec0_8, Unk_23b8ec0_10, Unk_23b8ec0_58, Unk_23b8ec0_60 {
    ~Unk_23b8ec0();
    static void operator delete(void*) {}
    Unk_8a60a0_Self_68* field_68;
    u8 _70[0x40];
    Unk_8a60a0_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23b8ec0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23b8ec0, field_b0, 0xb0);
struct Unk_8a60a0_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8a60a0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8a60a0_Self_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8a60a0_Self_b0, field_48, 0x48);
struct Unk_8a60a0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8a60a0_Self_68, field_48, 0x48);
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

// 0x71008a60a0
Unk_23b8ec0::~Unk_23b8ec0() {
    Unk_8a60a0_Self_b0* p0 = field_b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8a60a0_Self_b0_48*>(&p0->field_48)->vf3();
        field_b0 = nullptr;
    }
    Unk_8a60a0_Self_68* p1 = field_68;
    new (reinterpret_cast<u8*>(this) + 0x10) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_8a60a0_Self_68_48*>(&p1->field_48)->vf3();
        field_68 = nullptr;
    }
}
