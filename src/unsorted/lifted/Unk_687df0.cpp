// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
    u8 _58[0xe8];
    u64 _140;
    u64 _148;
    u64 _150;
    u64 _158;
    u8 _160[0x30];
};
struct Unk_687df0_Self_190;
struct Unk_687df0_Self_198;
struct Unk_239b398 : Unk_239a360 {
    inline ~Unk_239b398();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    static void operator delete(void*) {}
    Unk_687df0_Self_190* field_190;
    Unk_687df0_Self_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_239b398, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239b398, field_198, 0x198);
struct Unk_23a1510 : Unk_239b398 {
    ~Unk_23a1510();
    static void operator delete(void*) {}
};
struct Unk_687df0_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_687df0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_687df0_Self_198 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_687df0_Self_198, field_48, 0x48);
struct Unk_687df0_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_687df0_Self_190, field_48, 0x48);
inline Unk_239b398::~Unk_239b398() {
    Unk_687df0_Self_190* p0 = static_cast<Unk_23a1510*>(this)->field_190;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_687df0_Self_190_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23a1510*>(this)->field_190 = nullptr;
    }
}

// 0x7100687df0
Unk_23a1510::~Unk_23a1510() {
    Unk_687df0_Self_198* p1 = field_198;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_687df0_Self_198_48*>(&p1->field_48)->vf3();
        field_198 = nullptr;
    }
}
