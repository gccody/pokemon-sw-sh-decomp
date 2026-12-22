// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e5000_Self_98 {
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
    virtual void vf10(void*, bool);
};
struct Unk_14e5000_Self {
    u64 _0[0x11];
    u64 field_88;
    u8 _90[0x8];
    Unk_14e5000_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14e5000_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14e5000_Self, field_98, 0x98);

// 0x71014e5000
void Unk_14e5000(void* a0, bool a1) {
    Unk_14e5000_Self* self = static_cast<Unk_14e5000_Self*>(a0);
    void* p0 = &self->field_88;
    u64 v0 = self->field_88;
    if (v0 == 0xcbf29ce484222645) {
        return;
    }
    if (v0 == 0) {
        return;
    }
    self->field_98->vf10(p0, a1);
}
