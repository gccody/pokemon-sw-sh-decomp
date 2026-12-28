// Scope: common
// Moves an object to another place. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_674120.h"

struct Unk_6752d0_Self_80 {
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
    virtual u32 vf12(u64 id, const Unk_674120_Placement* placement);
};

struct Unk_6752d0_Self {
    u8 _0[0x20];
    void* field_20;
    u8 _28[0x80 - 0x28];
    Unk_6752d0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_6752d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6752d0_Self, field_80, 0x80);

void Unk_674120(void* self, u64 id, Unk_674120_Placement placement);

// 0x71006752d0
bool Unk_6752d0(void* a0, u64 id, void* arg0, void* arg1, void* arg2) {
    Unk_6752d0_Self* self = static_cast<Unk_6752d0_Self*>(a0);
    Unk_674120_Placement placement(*static_cast<const float32x4_t*>(arg0),
                                   *static_cast<const float32x4_t*>(arg1),
                                   *static_cast<const float32x4_t*>(arg2));
    if (self->field_80->vf12(id, &placement) != 1)
        return false;
    Unk_674120(self->field_20, id, placement);
    return true;
}
