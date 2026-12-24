// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10ba1e0_Self_18 {
    virtual void vf0();
    u8 _8[0x4c];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10ba1e0_Self_18, field_54, 0x54);
struct Unk_10ba1e0_Self {
    u64 _0[0x3];
    Unk_10ba1e0_Self_18* field_18;
    Unk_10ba1e0_Self_18* field_20;
    u8 _28[0x8];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10ba1e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10ba1e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10ba1e0_Self, field_30, 0x30);
struct Unk_10ba250_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u8 _8[0x4c];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10ba250_Self_18, field_54, 0x54);
struct Unk_10ba250_Self {
    u64 _0[0x3];
    Unk_10ba250_Self_18* field_18;
    Unk_10ba250_Self_18* field_20;
    u8 _28[0x8];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10ba250_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10ba250_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10ba250_Self, field_30, 0x30);
void Unk_6a0cb0(f64);
void Unk_104dcc0(void*, u32);
extern void* Unk_24ba598;

// 0x71010ba1e0
bool Unk_10ba1e0(void* a0, f64 a1) {
    Unk_10ba1e0_Self* self = static_cast<Unk_10ba1e0_Self*>(a0);
    Unk_10ba1e0_Self_18* p0 = self->field_18;
    Unk_10ba1e0_Self_18* p2;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_10ba1e0_Self_18* p1 = self->field_20;
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = p0;
    }
    Unk_10ba1e0_Self_18* p3 =
        p2 == nullptr ? reinterpret_cast<Unk_10ba1e0_Self_18*>(self->field_30) : p2;
    Unk_6a0cb0(a1);
    Unk_104dcc0(Unk_24ba598, 0);
    p3->vf0();
    return true;
}

// 0x71010ba250
bool Unk_10ba250(void* a0) {
    Unk_10ba250_Self* self = static_cast<Unk_10ba250_Self*>(a0);
    Unk_10ba250_Self_18* p0 = self->field_18;
    Unk_10ba250_Self_18* p2;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_10ba250_Self_18* p1 = self->field_20;
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = p0;
    }
    Unk_10ba250_Self_18* p3 =
        p2 == nullptr ? reinterpret_cast<Unk_10ba250_Self_18*>(self->field_30) : p2;
    p3->vf2();
    return true;
}
