// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_64d860_Self_58;
struct Unk_64d860_Self_68;
struct Unk_64d860_Self_78;
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u64 _8;
    u64 _10;
    u64 _18;
    u64 _20;
    u8 _28[0x10];
    u64 _38;
    u64 _40;
};
struct Unk_23c1b18_48 {
    virtual ~Unk_23c1b18_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf6();
    virtual void vf48_6() = 0;
    virtual void vf48_7() = 0;
    virtual void vf48_8() = 0;
    virtual void vf48_9() = 0;
    virtual void vf48_10() = 0;
    virtual void vf48_11() = 0;
};
struct Unk_23c1b18_50 {
    virtual void vf6();
    virtual ~Unk_23c1b18_50() {}
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    inline ~Unk_23c1b18();
    Unk_64d860_Self_58* field_58;
    u8 _60[0x8];
    Unk_64d860_Self_68* field_68;
    u8 _70[0x8];
    Unk_64d860_Self_78* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_80, 0x80);
struct Unk_2399bf0 : Unk_23c1b18 {
    inline ~Unk_2399bf0();
    virtual void vf6();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
    virtual void vf13();
    static void operator delete(void*) {}
};
struct Unk_239ee90 : Unk_2399bf0 {
    ~Unk_239ee90();
    static void operator delete(void*) {}
};
struct Unk_64d860_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d860_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d860_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d860_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d860_Self_78, field_48, 0x48);
struct Unk_64d860_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d860_Self_68, field_48, 0x48);
struct Unk_64d860_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d860_Self_58, field_48, 0x48);
void Unk_682dd0(void*);
inline Unk_23c1b18::~Unk_23c1b18() {
    Unk_64d860_Self_58* p0 = static_cast<Unk_239ee90*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_64d860_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_239ee90*>(this)->field_58 = nullptr;
}

inline Unk_2399bf0::~Unk_2399bf0() {
    Unk_64d860_Self_68* p1 = static_cast<Unk_239ee90*>(this)->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_64d860_Self_68_48*>(&p1->field_48)->vf3();
        static_cast<Unk_239ee90*>(this)->field_68 = nullptr;
    }
}

// 0x710064d860
Unk_239ee90::~Unk_239ee90() {
    Unk_682dd0(field_80);
    Unk_64d860_Self_78* p2 = field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_64d860_Self_78_48*>(&p2->field_48)->vf3();
        field_78 = nullptr;
    }
}
