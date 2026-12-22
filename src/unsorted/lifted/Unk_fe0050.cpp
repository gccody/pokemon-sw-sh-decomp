// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fd7eb0;
struct Unk_fe0050_Self_88_60 {
    virtual void* vf0();
};
struct Unk_fe0050_Self_88;
struct Unk_fe0050_Self {
    u64 _0[0x11];
    Unk_fe0050_Self_88* field_88;
    u8 _90[0x10];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_fe0050_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fe0050_Self, field_a0, 0xa0);
struct Unk_fe0050_Self_88 {
    u64 _0[0xc];
    Unk_fe0050_Self_88_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fe0050_Self_88, field_60, 0x60);
bool Unk_fdc260(void*);
bool Unk_fffa20(u64, u8);
void Unk_fd8690_setSlotFlag(Unk_fd7eb0*, u8, bool);
void Unk_fd8660_notify(Unk_fd7eb0*);

// 0x7100fe0050
void Unk_fe0050(void* a0) {
    Unk_fe0050_Self* self = static_cast<Unk_fe0050_Self*>(a0);
    Unk_fe0050_Self_88* p0 = self->field_88;
    if (p0 == nullptr) {
        return;
    }
    Unk_fe0050_Self_88_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return;
    }
    u64 v0 = reinterpret_cast<u64>(p1) - 0x50;
    if (!Unk_fdc260(p1->vf0())) {
        return;
    }
    bool r0 = Unk_fffa20(v0, 0);
    void* p2 = self->field_a0;
    Unk_fd8690_setSlotFlag(static_cast<Unk_fd7eb0*>(p2), 0, r0);
    bool r1 = Unk_fffa20(v0, 1);
    void* p3 = self->field_a0;
    Unk_fd8690_setSlotFlag(static_cast<Unk_fd7eb0*>(p3), 1, r1);
    bool r2 = Unk_fffa20(v0, 2);
    void* p4 = self->field_a0;
    Unk_fd8690_setSlotFlag(static_cast<Unk_fd7eb0*>(p4), 2, r2);
    bool r3 = Unk_fffa20(v0, 3);
    void* p5 = self->field_a0;
    Unk_fd8690_setSlotFlag(static_cast<Unk_fd7eb0*>(p5), 3, r3);
    void* p6 = self->field_a0;
    Unk_fd8660_notify(static_cast<Unk_fd7eb0*>(p6));
}
