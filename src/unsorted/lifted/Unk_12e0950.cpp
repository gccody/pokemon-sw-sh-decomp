// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12e0950_Self_70;
struct Unk_12e0950_Self_88;
struct Unk_12e0950_Self {
    u8 _0[0x70];
    Unk_12e0950_Self_70* field_70;
    u8 _78[0x10];
    Unk_12e0950_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_12e0950_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12e0950_Self, field_88, 0x88);
struct Unk_12e0950_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12e0950_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12e0950_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12e0950_Self_70, field_48, 0x48);
struct Unk_12e0950_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12e0950_Self_88, field_48, 0x48);

// 0x71012e0950
Unk_12e0950_Self_70* Unk_12e0950(void* a0) {
    Unk_12e0950_Self* self = static_cast<Unk_12e0950_Self*>(a0);
    Unk_12e0950_Self_70* p0 = self->field_70;
    self->field_70 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12e0950_Self_70_48*>(&p0->field_48)->vf3();
    }
    Unk_12e0950_Self_88* p1 = self->field_88;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12e0950_Self_88_48*>(&p1->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_12e0950_Self_70* p2 = self->field_70;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_12e0950_Self_70_48*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
        return reinterpret_cast<Unk_12e0950_Self_70*>(r0);
    }
    return p2;
}
