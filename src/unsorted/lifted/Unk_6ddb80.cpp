// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6ddb80_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6ddb80_Self_18, field_54, 0x54);
struct Unk_6ddb80_Local18 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_6ddb80_Local18, field_0, 0x0);
struct Unk_6ddb80_Self_20 {
    virtual void vf0();
    virtual void vf1(void*);
};
struct Unk_6ddb80_Self {
    u64 _0[0x3];
    Unk_6ddb80_Self_18* field_18;
    Unk_6ddb80_Self_20* field_20;
    u8 field_28;
    u8 _29[0x7];
    void* field_30;
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6ddb80_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6ddb80_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6ddb80_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6ddb80_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6ddb80_Self, field_38, 0x38);
bool Unk_6a0b80(u32, void*);

// 0x71006ddb80
bool Unk_6ddb80(void* a0) {
    Unk_6ddb80_Self* self = static_cast<Unk_6ddb80_Self*>(a0);
    Unk_6ddb80_Self_18* p0 = self->field_18;
    Unk_6ddb80_Self_20* p2;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_6ddb80_Self_20* p1 = self->field_20;
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_6ddb80_Self_20* p3 = reinterpret_cast<Unk_6ddb80_Self_20*>(self->field_38);
    void* p4 = self->field_30;
    Unk_6ddb80_Self_20* p5 = p2 == nullptr ? p3 : p2;
    if (Unk_6a0b80(self->field_28, p4)) {
        p5->vf0();
        return true;
    }
    Unk_6ddb80_Local18 l0;
    l0.field_0 = 0;
    p5->vf1(&l0);
    if (l0.field_0 == 0) {
        return true;
    }
    l0.field_0 = 0;
    return true;
}
