// Scope: common
// Makes the object at +0x8a8, gives it this object's handle, and takes the holder
// for a fixed name into +0x990.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_c6e010.h"

class Unk_23f09d8 : public Unk_239a418 {
public:
    explicit Unk_23f09d8(void* heap);
    void Unk_Set(Unk_239a418_Ref<Unk_239a418_Handle> owner) { field_68 = owner; }
    u64 field_60;
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    alignas(16) u8 field_70[0xc0];
};
PKMN_SIZE_ASSERT(Unk_23f09d8, 0x130);
struct Unk_d12d70_Self : public Unk_239a418 {
    u8 _60[0x848];
    Unk_239a418_Ref<Unk_23f09d8> field_8a8;
    u8 _8b0[0xe0];
    Unk_23c14c0 field_990;
};
PKMN_OFFSET_ASSERT(Unk_d12d70_Self, field_8a8, 0x8a8);
PKMN_OFFSET_ASSERT(Unk_d12d70_Self, field_990, 0x990);
bool Unk_d4e9a0(void*, void*, bool);
// 0x7100d12d70
bool Unk_d12d70(void* a0, void* a1, u32 a2) {
    Unk_d12d70_Self* self = static_cast<Unk_d12d70_Self*>(a0);
    if (!Unk_d4e9a0(self, a1, a2 & 1))
        return false;
    self->field_8a8 = Unk_239a418_Ref<Unk_23f09d8>(
        Unk_New().Create<Unk_23f09d8>(static_cast<Unk_239a418_Allocator*>(a1), a1));
    self->field_8a8.m_ptr->Unk_Set(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(self->vf2()));
    self->field_990 = Unk_c6e010(Unk_27e0738, 0xef57d02bcc7be75, a1, true);
    return true;
}
