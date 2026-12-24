// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_669370_Self;
struct Unk_6693c0_Self;
struct Unk_669460_Self;
struct Unk_6694b0_Self;
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    u8 field_58[0x70];
    u8 field_c8[0x8];
    u64 _d0;
    u64 _d8;
    u64 _e0;
    u64 _e8;
    u64 _f0;
    u64 _f8;
    u64 _100;
    u64 _108;
    u64 _110;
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
    inline ~Unk_23a1768();
};
struct Unk_239aa40_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239aa40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239aa40 : Unk_239aa40_0, Unk_239aa40_48 {
    void vf0();
    inline ~Unk_239aa40();
};
void Unk_5f6f80(void*);
struct Unk_669370_Self : Unk_239b130 {};

inline Unk_23a1768::~Unk_23a1768() {
    Unk_239b130* self = reinterpret_cast<Unk_239b130*>(this);
    Unk_5f6f80(self->field_c8);
    Unk_5f6f80(self->field_58);
    self->~Unk_239b130();
}

struct Unk_6693c0_Self : Unk_239b130 {};

struct Unk_669460_Self : Unk_239b130 {};

inline Unk_239aa40::~Unk_239aa40() {
    Unk_239b130* self = reinterpret_cast<Unk_239b130*>(this);
    Unk_5f6f80(self->field_c8);
    Unk_5f6f80(self->field_58);
    self->~Unk_239b130();
}

struct Unk_6694b0_Self : Unk_239b130 {};

// 0x7100669370
void Unk_669370(Unk_669370_Self* a0) {
    reinterpret_cast<Unk_23a1768*>(reinterpret_cast<u8*>(a0) - 0x48)->~Unk_23a1768();
}

// 0x71006693c0
void Unk_6693c0(Unk_6693c0_Self* a0) {
    reinterpret_cast<Unk_23a1768*>(reinterpret_cast<u8*>(a0) - 0x48)->~Unk_23a1768();
}

// 0x7100669460
void Unk_669460(Unk_669460_Self* a0) {
    reinterpret_cast<Unk_239aa40*>(reinterpret_cast<u8*>(a0) - 0x48)->~Unk_239aa40();
}

// 0x71006694b0
void Unk_6694b0(Unk_6694b0_Self* a0) {
    reinterpret_cast<Unk_239aa40*>(reinterpret_cast<u8*>(a0) - 0x48)->~Unk_239aa40();
}
