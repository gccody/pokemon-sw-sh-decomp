// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6a5850_Self_8;
struct Unk_6a5850_Self {
    u64 _0[0x1];
    Unk_6a5850_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6a5850_Self, field_8, 0x8);
struct Unk_6a5850_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u64);
};
Unk_6a5850_Self_8* Unk_15b6dc0(u64);
void Unk_1650280(void*);

// 0x71006a5850
bool Unk_6a5850(void* a0, u64 a1) {
    Unk_6a5850_Self* self = static_cast<Unk_6a5850_Self*>(a0);
    if (self->field_8 != nullptr) {
        return false;
    }
    Unk_6a5850_Self_8* r0 = Unk_15b6dc0(0xb0);
    bool v0;
    if (r0 != nullptr) {
        Unk_1650280(r0);
        self->field_8 = r0;
        if (r0->vf3(a1)) {
            return true;
        }
        Unk_6a5850_Self_8* p0 = self->field_8;
        if (p0 == nullptr) {
            return false;
        }
        p0->vf1();
        v0 = false;
        self->field_8 = nullptr;
        return v0;
    }
    v0 = false;
    self->field_8 = nullptr;
    return v0;
}
