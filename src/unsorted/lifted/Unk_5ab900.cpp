// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2399d08_Fieldc0;
struct Unk_2398480 {
    virtual ~Unk_2398480();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2398480();
    u8 _8[0x8];
};
struct Unk_23987c8 : Unk_2398480 {
    ~Unk_23987c8();
    Unk_23987c8(u64);
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23987c8, field_10, 0x10);
struct Unk_5bbdd0_Self_20;
struct Unk_2398d50_0 {
    virtual ~Unk_2398d50_0() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
};
struct Unk_2398d50 : Unk_2398d50_0 {
    ~Unk_2398d50();
    u8 _8[0x18];
    Unk_5bbdd0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_2398d50, field_20, 0x20);
struct Unk_5bbdd0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_5bbdd0_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bbdd0_Self_20, field_48, 0x48);
void Unk_65ccf0(Unk_2399d08_Fieldc0*);

// 0x71005ab900
Unk_23987c8::Unk_23987c8(u64) : Unk_2398480() {
    Unk_65ccf0(reinterpret_cast<Unk_2399d08_Fieldc0*>(field_10));
}

// 0x71005bbdd0
Unk_2398d50::~Unk_2398d50() {
    Unk_5bbdd0_Self_20* p0 = field_20;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_5bbdd0_Self_20_48*>(&p0->field_48)->vf3();
        field_20 = nullptr;
    }
}
