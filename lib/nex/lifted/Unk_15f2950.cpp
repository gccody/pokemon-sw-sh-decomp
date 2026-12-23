// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/InstanceTable.h>

struct Unk_15f2950_Self_2c8;
struct Unk_15f2950_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(u32, u16);
    u8 _8[0x2c0];
    Unk_15f2950_Self_2c8* field_2c8;
    Unk_15f2950_Self_2c8* field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_15f2950_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_15f2950_Self, field_2d0, 0x2d0);
struct Unk_15f2950_Self_2c8 {
    u32 field_0;
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_15f2950_Self_2c8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15f2950_Self_2c8, field_4, 0x4);

// 0x71015f2950
bool Unk_15f2950(void* a0) {
    Unk_15f2950_Self* self = static_cast<Unk_15f2950_Self*>(a0);
    Unk_ScopedCoreLock lock;
    for (;;) {
        Unk_15f2950_Self_2c8* p0 = self->field_2c8;
        if (p0 == self->field_2d0) {
            break;
        }
        if (!self->vf8(p0->field_0, p0->field_4)) {
            return false;
        }
    }
    return true;
}
