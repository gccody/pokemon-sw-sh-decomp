// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_309600_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64, f64);
    Unk_309600_Self_30* field_8;
};
PKMN_OFFSET_ASSERT(Unk_309600_Self_30, field_8, 0x8);
struct Unk_309600_Self {
    u64 _0[0x6];
    Unk_309600_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_309600_Self, field_30, 0x30);
struct Unk_309650_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32, f64);
    Unk_309650_Self_30* field_8;
};
PKMN_OFFSET_ASSERT(Unk_309650_Self_30, field_8, 0x8);
struct Unk_309650_Self {
    u64 _0[0x6];
    Unk_309650_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_309650_Self, field_30, 0x30);

// 0x7100309600
void Unk_309600(void* a0, u64 a1, f64 a2) {
    Unk_309600_Self* self = static_cast<Unk_309600_Self*>(a0);
    Unk_309600_Self_30* p0 = self->field_30;
    Unk_309600_Self_30* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        p1->vf5(a1, a2);
        Unk_309600_Self_30* p2 = p1->field_8;
        p1 = p2;
    }
}

// 0x7100309650
void Unk_309650(void* a0, u32 a1, f64 a2) {
    Unk_309650_Self* self = static_cast<Unk_309650_Self*>(a0);
    Unk_309650_Self_30* p0 = self->field_30;
    if (p0 == nullptr) {
        return;
    }
    Unk_309650_Self_30* p1 = p0;
    do {
        Unk_309650_Self_30* p2 = p1->field_8;
        p1->vf6(a1, a2);
        p1 = p2;
    } while (p1 != nullptr);
}
