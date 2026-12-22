// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    u8 field_58[0x70];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_c8, 0xc8);
struct Unk_23a1768_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a1768_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a1768 : Unk_23a1768_0, Unk_23a1768_48 {
    void vf0();
    Unk_23a1768() {}
};
void Unk_5f6f80(void*);

// 0x7100689720
void Unk_689720(void* a0) {
    new (a0) Unk_23a1768;
    void* p0 = static_cast<Unk_239b130*>(a0)->field_58;
    Unk_5f6f80(static_cast<Unk_239b130*>(a0)->field_c8);
    Unk_5f6f80(p0);
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}

// 0x7100689860
void Unk_689860(void* a0) {
    new (a0) Unk_23a1768;
    void* p0 = static_cast<Unk_239b130*>(a0)->field_58;
    Unk_5f6f80(static_cast<Unk_239b130*>(a0)->field_c8);
    Unk_5f6f80(p0);
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}
