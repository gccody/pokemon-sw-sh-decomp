// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_101bbb0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_101bbb0_Self_0;
struct Unk_101bbb0_Self {
    Unk_101bbb0_Self_0* field_0;
    Unk_101bbb0_Self_0* field_8;
    Unk_101bbb0_Self_0* field_10;
    Unk_101bbb0_Self_0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_101bbb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101bbb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101bbb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101bbb0_Self, field_18, 0x18);
struct Unk_101bbb0_Self_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_101bbb0_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_101bbb0_Self_0, field_60, 0x60);
struct Unk_101bbb0_S0 {
    u64 _0[0x1];
};
struct Unk_101c050_Self_58;
struct Unk_101c050_Self_68;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_101c050_Self_58* field_58;
    u64 field_60;
    Unk_101c050_Self_68* field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
struct Unk_24084e8 : Unk_239a418 {
    ~Unk_24084e8();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_101c050_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_101c050_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_101c050_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101c050_Self_58, field_48, 0x48);
Unk_101bbb0_Self_0* Unk_101c530(void*, void*, void*);
void Unk_138d960(u32, u64);
inline Unk_239a418::~Unk_239a418() {
    Unk_101c050_Self_58* p0 = static_cast<Unk_24084e8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_101c050_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_24084e8*>(this)->field_58 = nullptr;
}

// 0x710101c050
Unk_24084e8::~Unk_24084e8() {
    u64 v0 = field_60;
    field_60 = 0;
    if (v0 != 0) {
        field_68->vf3(v0, field_70, field_78);
    }
}
