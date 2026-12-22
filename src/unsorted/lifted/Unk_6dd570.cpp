// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6dd570_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6dd570_Self_18, field_54, 0x54);
struct Unk_6dd570_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_6dd570_Local28, field_0, 0x0);
struct Unk_6dd570_Self_20 {
    virtual void vf0();
    virtual void vf1(void*);
    virtual void vf2();
};
struct Unk_6dd570_Self {
    u32 _0[0x5];
    u32 field_14;
    Unk_6dd570_Self_18* field_18;
    Unk_6dd570_Self_20* field_20;
    u8 _28[0x10];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6dd570_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6dd570_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6dd570_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6dd570_Self, field_38, 0x38);
bool Unk_6a2cb0(void*);
void Unk_6a2c30(void*);
extern void* Unk_2778be8;

// 0x71006dd570
bool Unk_6dd570(void* a0) {
    Unk_6dd570_Self* self = static_cast<Unk_6dd570_Self*>(a0);
    Unk_6dd570_Self_18* p0 = self->field_18;
    Unk_6dd570_Self_20* p2;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_6dd570_Self_20* p1 = self->field_20;
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_6dd570_Self_20* p3 =
        p2 == nullptr ? reinterpret_cast<Unk_6dd570_Self_20*>(self->field_38) : p2;
    void* p4 = Unk_2778be8;
    if (p4 != nullptr) {
        if (self->field_14 != 0) {
            if (Unk_6a2cb0(p4)) {
                return false;
            }
            p3->vf2();
            return true;
        }
        Unk_6a2c30(p4);
        self->field_14 = 1;
        return false;
    }
    Unk_6dd570_Local28 l0;
    l0.field_0 = 0;
    p3->vf1(&l0);
    if (l0.field_0 == 0) {
        return true;
    }
    l0.field_0 = 0;
    return true;
}
