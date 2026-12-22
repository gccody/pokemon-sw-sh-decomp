// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_688570_Self_60;
struct Unk_688570_Self_78;
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    u64 field_58;
    Unk_688570_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    Unk_688570_Self_78* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239b130, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239b130, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239b130, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239b130, field_80, 0x80);
struct Unk_246b2b8 {
    ~Unk_246b2b8();
};
struct Unk_688570_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_688570_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_688570_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_688570_Self_78, field_48, 0x48);
struct Unk_23a15d8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a15d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a15d8 : Unk_23a15d8_0, Unk_23a15d8_48 {
    void vf0();
    Unk_23a15d8() {}
};
struct Unk_239b460_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239b460_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239b460 : Unk_239b460_0, Unk_239b460_48 {
    void vf0();
    Unk_239b460() {}
};
void Unk_1797c00(void*, void*);
extern u8 Unk_2773708;

// 0x7100688570
void Unk_688570(void* a0) {
    new (a0) Unk_23a15d8;
    Unk_1797c00(reinterpret_cast<Unk_246b2b8*>(static_cast<Unk_239b130*>(a0)->field_80),
                &Unk_2773708);
    reinterpret_cast<Unk_246b2b8*>(static_cast<Unk_239b130*>(a0)->field_80)->~Unk_246b2b8();
    Unk_688570_Self_78* p0 = static_cast<Unk_239b130*>(a0)->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_688570_Self_78_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239b130*>(a0)->field_78 = nullptr;
    }
    new (a0) Unk_239b460;
    u64 v0 = static_cast<Unk_239b130*>(a0)->field_58;
    static_cast<Unk_239b130*>(a0)->field_58 = 0;
    if (v0 != 0) {
        static_cast<Unk_239b130*>(a0)->field_60->vf3(v0, static_cast<Unk_239b130*>(a0)->field_68,
                                                     static_cast<Unk_239b130*>(a0)->field_70);
    }
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}
