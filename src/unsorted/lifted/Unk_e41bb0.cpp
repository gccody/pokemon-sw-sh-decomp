// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void* field_8;
    u8 _10[0x38];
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
    Unk_239a418();
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_23d9770;
struct Unk_23f1be8 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_23f1be8(u32);
    Unk_23d9770* field_60;
    u64 field_68;
    u64 field_70;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_23f1be8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f1be8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f1be8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f1be8, field_78, 0x78);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23d9770 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d9770, field_48, 0x48);
struct Unk_e41bb0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// 0x7100e41bb0
Unk_23f1be8::Unk_23f1be8(u32) : Unk_239a418() {
    field_78 = 0;
    field_60 = nullptr;
    field_68 = 0;
    field_70 = 0;
    Unk_23d9770* r0 = Unk_New().Create<Unk_23d9770>(static_cast<Unk_239a418_Allocator*>(field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e41bb0_Self_60_48*>(&r0->field_48)->vf2();
    }
    Unk_23d9770* p0 = field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e41bb0_Self_60_48*>(&p0->field_48)->vf3();
        field_60 = nullptr;
    }
    field_60 = r0;
}
