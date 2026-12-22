// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10f4830_Self_58;
struct Unk_10f4830_Self_60;
struct Unk_10f4830_Self_80;
struct Unk_10f4830_Self_98;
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
    Unk_10f4830_Self_58* field_58;
    Unk_10f4830_Self_60* field_60;
    u64 field_68;
    u32 field_70;
    u8 _74[0x4];
    void* field_78;
    Unk_10f4830_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    Unk_10f4830_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
struct Unk_2417998 : Unk_239a418 {
    ~Unk_2417998();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_10f4830_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u32, u32);
};
struct Unk_10f4830_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10f4830_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10f4830_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10f4830_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10f4830_Self_98, field_48, 0x48);
struct Unk_10f4830_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10f4830_Self_58, field_48, 0x48);
void Unk_6ddfe0(void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_10f4830_Self_58* p0 = static_cast<Unk_2417998*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_10f4830_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2417998*>(this)->field_58 = nullptr;
}

// 0x71010f4830
Unk_2417998::~Unk_2417998() {
    u64 v0 = field_68;
    if (v0 != 0) {
        u32 v1 = field_70;
        if (v1 != 0) {
            field_60->vf3(v0, v1, 8);
            field_68 = 0;
            field_70 = 0;
        }
    }
    void* p1 = field_78;
    field_78 = nullptr;
    if (p1 != nullptr) {
        Unk_6ddfe0(p1);
        field_80->vf3(p1, field_88, field_90);
    }
    Unk_10f4830_Self_98* p2 = field_98;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_10f4830_Self_98_48*>(&p2->field_48)->vf3();
        field_98 = nullptr;
    }
    void* p3 = field_78;
    field_78 = nullptr;
    if (p3 != nullptr) {
        Unk_6ddfe0(p3);
        field_80->vf3(p3, field_88, field_90);
    }
}
