// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5b5150_Self_80;
struct Unk_5b57a0;
struct Unk_5b5150_Self_1b8;
struct Unk_2398c40_0 {
    virtual ~Unk_2398c40_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x30];
    u64 _38;
    u64 _40;
};
struct Unk_2398c40_48 {
    virtual ~Unk_2398c40_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2398c40 : Unk_2398c40_0, Unk_2398c40_48 {
    ~Unk_2398c40();
    static void operator delete(void*) {}
    u8 _50[0x30];
    Unk_5b5150_Self_80* field_80;
    u8 field_88[0xe8];
    u64 _170;
    u64 _178;
    u64 _180;
    u64 _188;
    u8 _190[0x20];
    Unk_5b57a0* field_1b0;
    Unk_5b5150_Self_1b8* field_1b8;
    u64 field_1c0;
    u64 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_2398c40, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_1c8, 0x1c8);
struct Unk_5b57a0 {
    ~Unk_5b57a0();
};
struct Unk_5b5150_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5b5150_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5b5150_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b5150_Self_80, field_48, 0x48);
struct Unk_239a360_0 {
    virtual ~Unk_239a360_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    u8 _8[0x40];
};
struct Unk_239a360_48 {
    virtual ~Unk_239a360_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a360_50 {
    virtual void vf50_0();
    virtual ~Unk_239a360_50() {}
};
struct Unk_239a360 : Unk_239a360_0, Unk_239a360_48, Unk_239a360_50 {
    ~Unk_239a360();
    u8 _58[0xf0];
    u64 _148;
    u64 _150;
    u64 _158;
    u64 _160;
    u64 _168;
    u64 _170;
    u8 _178[0x18];
};
struct Unk_5cec80_Self_198;
struct Unk_2399fa8 : Unk_239a360 {
    inline ~Unk_2399fa8();
    virtual void vf7();
    virtual void vf8();
    static void operator delete(void*) {}
    u64 field_190;
    Unk_5cec80_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
    u8 field_1b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1b0, 0x1b0);
struct Unk_2399348 : Unk_2399fa8 {
    ~Unk_2399348();
    static void operator delete(void*) {}
};
struct Unk_5cec80_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
void Unk_5e0bd0(void*);
void Unk_1118710(void*);
inline Unk_2399fa8::~Unk_2399fa8() {
    u64 v0 = static_cast<Unk_2399348*>(this)->field_190;
    static_cast<Unk_2399348*>(this)->field_190 = 0;
    if (v0 != 0) {
        static_cast<Unk_2399348*>(this)->field_198->vf3(v0,
                                                        static_cast<Unk_2399348*>(this)->field_1a0,
                                                        static_cast<Unk_2399348*>(this)->field_1a8);
    }
}

// 0x71005b5150
Unk_2398c40::~Unk_2398c40() {
    Unk_5b57a0* p0 = field_1b0;
    field_1b0 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_5b57a0();
        field_1b8->vf3(p0, field_1c0, field_1c8);
    }
    Unk_5e0bd0(field_88);
    Unk_5b5150_Self_80* p1 = field_80;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_5b5150_Self_80_48*>(&p1->field_48)->vf3();
    field_80 = nullptr;
}

// 0x71005cec80
Unk_2399348::~Unk_2399348() {
    Unk_1118710(field_1b0);
}
