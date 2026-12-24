// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6de880_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6de880_Self_18, field_54, 0x54);
struct Unk_6de880_Self_20 {
    virtual void vf0();
};
struct Unk_6de880_Self {
    u64 _0[0x3];
    Unk_6de880_Self_18* field_18;
    Unk_6de880_Self_20* field_20;
    u8 _28[0x8];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6de880_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6de880_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6de880_Self, field_30, 0x30);
void Unk_6a0cb0(f64);

// 0x71006de880
bool Unk_6de880(void* a0, f64 a1) {
    Unk_6de880_Self* self = static_cast<Unk_6de880_Self*>(a0);
    Unk_6de880_Self_18* p0 = self->field_18;
    Unk_6de880_Self_20* p2;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_6de880_Self_20* p1 = self->field_20;
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_6de880_Self_20* p3 =
        p2 == nullptr ? reinterpret_cast<Unk_6de880_Self_20*>(self->field_30) : p2;
    Unk_6a0cb0(a1);
    p3->vf0();
    return true;
}
