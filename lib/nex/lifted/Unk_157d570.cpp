// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_157d570_Self {
    u8 _0[0x68];
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_157d570_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_157d570_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_157d570_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_157d570_Self, field_88, 0x88);
struct Unk_244b718 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_244b718() {}
};
u64 Unk_15b9390(void*);

// 0x710157d570
u64 Unk_157d570(void* a0) {
    Unk_157d570_Self* self = static_cast<Unk_157d570_Self*>(a0);
    new (self) Unk_244b718;
    u64 v0 = self->field_80;
    if (v0 != 0) {
        self->field_88 = v0;
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    u64 v1 = self->field_68;
    if (v1 != 0) {
        self->field_70 = v1;
        return Unk_15b9390(reinterpret_cast<void*>(v1));
    }
    return v1;
}
