// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_9260d0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_9260d0_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_9260d0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_9260d0_Self_70* vf3();
};
struct Unk_9260d0_Self {
    u8 _0[0x70];
    Unk_9260d0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_9260d0_Self, field_70, 0x70);
struct Unk_9260d0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9260d0_Self_70, field_48, 0x48);

// 0x71009260d0
Unk_9260d0_Self_70* Unk_9260d0(void* a0) {
    Unk_9260d0_Self* self = static_cast<Unk_9260d0_Self*>(a0);
    Unk_d0c0_String l0("pokestatus");
    Unk_9260d0_Self_70* p0 = self->field_70;
    Unk_9260d0_Self_70* p1;
    if (p0 != nullptr) {
        Unk_9260d0_Self_70* r0 = reinterpret_cast<Unk_9260d0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    self->field_70 = l0.field_0;
    return p1;
}
