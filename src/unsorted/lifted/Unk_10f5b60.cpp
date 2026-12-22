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
struct Unk_24004b0;
struct Unk_2417b28 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_2417b28();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_24004b0* field_80;
};
PKMN_OFFSET_ASSERT(Unk_2417b28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2417b28, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2417b28, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2417b28, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2417b28, field_80, 0x80);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_24004b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24004b0, field_48, 0x48);
struct Unk_10f5b60_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// 0x71010f5b60
Unk_2417b28::Unk_2417b28() : Unk_239a418() {
    field_78 = 0;
    field_80 = nullptr;
    field_60 = 0;
    field_68 = 0;
    field_70 = 0;
    Unk_24004b0* r0 = Unk_New().Create<Unk_24004b0>(static_cast<Unk_239a418_Allocator*>(field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_10f5b60_Self_80_48*>(&r0->field_48)->vf2();
    }
    Unk_24004b0* p0 = field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_10f5b60_Self_80_48*>(&p0->field_48)->vf3();
        field_80 = nullptr;
    }
    field_80 = r0;
}
