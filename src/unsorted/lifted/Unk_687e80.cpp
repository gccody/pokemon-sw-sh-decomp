// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_687e80_Self_190;
struct Unk_687e80_Self_198;
struct Unk_239a360 {
    ~Unk_239a360();
    u8 _0[0x190];
    Unk_687e80_Self_190* field_190;
    Unk_687e80_Self_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_198, 0x198);
struct Unk_687e80_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_687e80_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_687e80_Self_198 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_687e80_Self_198, field_48, 0x48);
struct Unk_687e80_Self_190 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_687e80_Self_190, field_48, 0x48);
struct Unk_23a1510_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_23a1510_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23a1510_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a1510 : Unk_23a1510_0, Unk_23a1510_48, Unk_23a1510_50 {
    void vf0();
    Unk_23a1510() {}
};
struct Unk_239b398_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_239b398_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239b398_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239b398 : Unk_239b398_0, Unk_239b398_48, Unk_239b398_50 {
    void vf0();
    Unk_239b398() {}
};

// 0x7100687e80
void Unk_687e80(void* a0) {
    new (a0) Unk_23a1510;
    Unk_687e80_Self_198* p0 = static_cast<Unk_239a360*>(a0)->field_198;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_687e80_Self_198_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239a360*>(a0)->field_198 = nullptr;
    }
    Unk_687e80_Self_190* p1 = static_cast<Unk_239a360*>(a0)->field_190;
    new (a0) Unk_239b398;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_687e80_Self_190_48*>(&p1->field_48)->vf3();
        static_cast<Unk_239a360*>(a0)->field_190 = nullptr;
    }
    static_cast<Unk_239a360*>(a0)->~Unk_239a360();
}
