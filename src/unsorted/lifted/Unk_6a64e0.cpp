// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6a64e0_Self_8 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_6a64e0_Self_30;
struct Unk_6a64e0_Self {
    u8 _0[0x8];
    Unk_6a64e0_Self_8* field_8;
    u8 _10[0x20];
    Unk_6a64e0_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_6a64e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a64e0_Self, field_30, 0x30);
struct Unk_6a64e0_Self_30 {
    virtual void vf0();
    virtual u64 vf1();
};

// 0x71006a64e0
Unk_6a64e0_Self_30* Unk_6a64e0(void* a0) {
    Unk_6a64e0_Self* self = static_cast<Unk_6a64e0_Self*>(a0);
    Unk_6a64e0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        p0->vf1();
        self->field_8 = nullptr;
    }
    Unk_6a64e0_Self_30* p1 = self->field_30;
    if (p1 != nullptr) {
        u64 r0 = p1->vf1();
        self->field_30 = nullptr;
        return reinterpret_cast<Unk_6a64e0_Self_30*>(r0);
    }
    return p1;
}
