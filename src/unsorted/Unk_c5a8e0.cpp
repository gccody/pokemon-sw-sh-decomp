// Scope: common
// Two of a set of seven pairs given to a mixer, in one order or the other, with how far between
// them. Placeholder names: rename and move once the classes are known.
#include <types.h>

#include <nn/os.h>

#include "unsorted/Unk_64e0a0.h"

struct Unk_64e500;
void Unk_64e500_set(Unk_64e500*, f32);

struct Unk_c5a8e0_Self {
    // One of the first seven, or of the second seven (from 7).
    Unk_239a418_Ref2<Unk_64e3c0_Data> Unk_Get(u32 index) const { return field_ac68[index]; }

    u8 _0[0x80];
    bool field_80;
    u8 _84[0xc];
    f32 field_90;
    u8 _94[0xac68 - 0x94];
    Unk_239a418_Ref2<Unk_64e3c0_Data> field_ac68[14];
    nn::os::MutexType field_acd8;
};
PKMN_OFFSET_ASSERT(Unk_c5a8e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c5a8e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c5a8e0_Self, field_ac68, 0xac68);
PKMN_OFFSET_ASSERT(Unk_c5a8e0_Self, field_acd8, 0xacd8);

inline void Unk_c5a8e0_Set(Unk_239f010* target, Unk_239a418_Ref2<Unk_64e3c0_Data> data, s32 index) {
    target->Unk_64e3c0(data, index);
}

// 0x7100c5a8e0
void Unk_c5a8e0(void* a0, u32 a1, void* a2) {
    Unk_c5a8e0_Self* self = static_cast<Unk_c5a8e0_Self*>(a0);
    Unk_239f010*& target = *static_cast<Unk_239f010**>(a2);
    nn::os::LockMutex(&self->field_acd8);
    if (static_cast<s32>(a1) <= 6) {
        if (self->field_80) {
            Unk_c5a8e0_Set(target, self->Unk_Get(a1 + 7), 0);
            Unk_c5a8e0_Set(target, self->Unk_Get(a1), 1);
            Unk_64e500_set(reinterpret_cast<Unk_64e500*>(target), self->field_90);
        } else {
            Unk_c5a8e0_Set(target, self->Unk_Get(a1), 0);
            Unk_c5a8e0_Set(target, self->Unk_Get(a1 + 7), 1);
            Unk_64e500_set(reinterpret_cast<Unk_64e500*>(target), 0.0f);
        }
    }
    nn::os::UnlockMutex(&self->field_acd8);
}
