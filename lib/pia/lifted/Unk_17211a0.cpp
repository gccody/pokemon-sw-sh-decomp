// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace pead { struct Thread; }
struct Unk_1721740 {
    u64 Unk_1721870(s32);
    bool Unk_1721850(u64, s32);
};
struct pead::Thread {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u64);
    void Unk_17211a0();
    u8 _8[0x28];
    u8 field_30[0x88];
    u32 field_b8;
    u8 _bc[0x4];
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(pead::Thread, field_30, 0x30);
PKMN_OFFSET_ASSERT(pead::Thread, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(pead::Thread, field_c0, 0xc0);
struct Unk_1721220_Self {
    u64 _0[0x6];
    u8 field_30[0x90];
    u64 field_c0;
    u8 _c8[0x4];
    u32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_1721220_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1721220_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1721220_Self, field_cc, 0xcc);
struct Unk_1721250_Self {
    u64 _0[0x6];
    u8 field_30[0x9c];
    u32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_1721250_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1721250_Self, field_cc, 0xcc);
struct Unk_1721360_Self_80 {
    virtual void vf0();
};
struct Unk_1721360_Self {
    u64 _0[0x10];
    Unk_1721360_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1721360_Self, field_80, 0x80);
struct Unk_245edd8 {
    ~Unk_245edd8();
};
void Unk_1716390(void*);

// 0x71017211a0
void pead::Thread::Unk_17211a0() {
    u64 r0 = reinterpret_cast<Unk_1721740*>(field_30)->Unk_1721870(field_b8);
    if (r0 == field_c0) {
        return;
    }
    u64 v0 = r0;
    do {
        vf16(v0);
        u64 r1 = reinterpret_cast<Unk_1721740*>(field_30)->Unk_1721870(field_b8);
        v0 = r1;
    } while (v0 != field_c0);
}

// 0x7101721220
bool Unk_1721220(void* a0, u64 a1, u32 a2) {
    Unk_1721220_Self* self = static_cast<Unk_1721220_Self*>(a0);
    if (a1 == 0) {
        return false;
    }
    if (self->field_cc - 3 < 2) {
        return false;
    }
    if (self->field_c0 == a1) {
        return false;
    }
    return reinterpret_cast<Unk_1721740*>(self->field_30)->Unk_1721850(a1, a2);
}

// 0x7101721250
u64 Unk_1721250(void* a0, u32 a1) {
    Unk_1721250_Self* self = static_cast<Unk_1721250_Self*>(a0);
    if (self->field_cc == 2) {
        return 0;
    }
    return reinterpret_cast<Unk_1721740*>(self->field_30)->Unk_1721870(a1);
}

// 0x7101721360
void Unk_1721360(void* a0) {
    Unk_1721360_Self* self = static_cast<Unk_1721360_Self*>(a0);
    Unk_1721360_Self_80* p0 = self->field_80;
    if (p0 == nullptr) {
        return;
    }
    p0->vf0();
    Unk_1716390(p0);
    self->field_80 = nullptr;
}

// 0x71017214a0
void Unk_17214a0(void* a0) {
    static_cast<Unk_245edd8*>(a0)->~Unk_245edd8();
    operator delete(a0);
}
