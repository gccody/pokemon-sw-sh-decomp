// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c663e0_Self_58;
struct Unk_c663e0_Self_68;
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
    u8 _28[0x18];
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
    Unk_c663e0_Self_58* field_58;
    u64 _60;
    Unk_c663e0_Self_68* field_68;
    u8 _70[0x20];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x38];
    u64 _e8;
    u64 _f0;
    u8 _f8[0x38];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_130, 0x130);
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
struct Unk_23dcc30 : Unk_2399bf0 {
    ~Unk_23dcc30();
    static void operator delete(void*) {}
};
struct Unk_2399140 {
    ~Unk_2399140();
};
struct Unk_c663e0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c663e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c663e0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c663e0_Self_68, field_48, 0x48);
struct Unk_c663e0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c663e0_Self_58, field_48, 0x48);
inline Unk_23c1b18::~Unk_23c1b18() {
    Unk_c663e0_Self_58* p0 = static_cast<Unk_23dcc30*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c663e0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23dcc30*>(this)->field_58 = nullptr;
}

inline Unk_2399bf0::~Unk_2399bf0() {
    Unk_c663e0_Self_68* p1 = static_cast<Unk_23dcc30*>(this)->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c663e0_Self_68_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23dcc30*>(this)->field_68 = nullptr;
    }
}

// 0x7100c663e0
Unk_23dcc30::~Unk_23dcc30() {
    reinterpret_cast<Unk_2399140*>(field_130)->~Unk_2399140();
    u64 v0 = field_98;
    if (v0 != 0) {
        void* p2 = field_b0;
        field_a0 = 0;
        field_a8 = 0;
        field_90 = 0;
        field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
}
