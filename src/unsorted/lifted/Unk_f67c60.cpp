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
struct Unk_23ff530_Base : Unk_239a418 {
    void vf0();
    Unk_23ff530_Base();
    u8 field_60;
    u8 _61[0x3];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_23ff530_Base, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23ff530_Base, field_64, 0x64);
struct Unk_23ff690;
struct Unk_23ff530 : Unk_23ff530_Base {
    virtual void vf6();
    void vf0();
    Unk_23ff530();
    bool field_68;
    u8 _69[0x7];
    bool field_70;
    u8 _71[0x7];
    bool field_78;
    u8 _79[0x7];
    Unk_23ff690* field_80;
    bool field_88;
    u8 _89[0x33f];
    u64 field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u64 field_3e0;
    u64 field_3e8;
    u64 field_3f0;
    u64 field_3f8;
    u64 field_400;
    u64 field_408;
    u64 field_410;
    bool field_418;
    u8 _419[0x3];
    u16 field_41c;
};
PKMN_OFFSET_ASSERT(Unk_23ff530, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_41c, 0x41c);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23ff690 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23ff690, field_48, 0x48);
struct Unk_f67c60_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_23ff530_Base::Unk_23ff530_Base() : Unk_239a418() {
    field_64 = 0;
}

// 0x7100f67c60
Unk_23ff530::Unk_23ff530() : Unk_23ff530_Base() {
    field_60 = 1;
    field_68 = false;
    field_70 = false;
    field_78 = false;
    field_80 = nullptr;
    field_88 = false;
    field_3c8 = 0;
    field_3d0 = 0;
    field_3d8 = static_cast<u64>(-1);
    field_3e0 = static_cast<u64>(-1);
    field_3e8 = static_cast<u64>(-1);
    field_3f0 = static_cast<u64>(-1);
    field_3f8 = static_cast<u64>(-1);
    field_400 = static_cast<u64>(-1);
    field_408 = static_cast<u64>(-1);
    field_410 = 2;
    field_418 = false;
    field_41c = 0;
    Unk_23ff690* r0 = Unk_New().Create<Unk_23ff690>(static_cast<Unk_239a418_Allocator*>(field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_f67c60_Self_80_48*>(&r0->field_48)->vf2();
    }
    Unk_23ff690* p0 = field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f67c60_Self_80_48*>(&p0->field_48)->vf3();
        field_80 = nullptr;
    }
    field_80 = r0;
}
