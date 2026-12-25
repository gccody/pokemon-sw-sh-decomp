// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_91b530_Self {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x5c8];
    u32 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_91b530_Self, field_5d0, 0x5d0);
void Unk_e80580(u64, bool, bool);

// 0x710091b530
bool Unk_91b530(void* a0) {
    Unk_91b530_Self* self = static_cast<Unk_91b530_Self*>(a0);
    u32 v0 = self->field_5d0;
    if (v0 == 0) {
        return true;
    }
    u32 v1 = v0 - 1;
    self->field_5d0 = v1;
    if (v1 != 0) {
        return true;
    }
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
    self->vf18();
    return true;
}
