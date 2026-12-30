// Scope: common
#include <nn/os.h>
#include <types.h>

#include "battle/battle_scene/Unk_ed32d0.h"
#include "unsorted/Unk_c5d4a0.h"

// The two file sets and lock in Unk_23dc5b8 (Unk_c53f50.cpp).
struct Unk_c5abb0_Self {
    Unk_c5c850& Set(s32 index) { return index < 2 ? field_a0[index] : field_a0[0]; }

    u8 _0[0x7c];
    s32 field_7c;
    u8 _80[2];
    u8 field_82;
    u8 _83[0xa0 - 0x83];
    Unk_c5c850 field_a0[2];
    u8 _a000[0x230];
    f32 field_a230;
    u8 _a234[0xacd8 - 0xa234];
    nn::os::MutexType field_acd8;
};
PKMN_SIZE_ASSERT(Unk_c5abb0_Self, 0xad00);
PKMN_OFFSET_ASSERT(Unk_c5abb0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_c5abb0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c5abb0_Self, field_acd8, 0xacd8);
PKMN_OFFSET_ASSERT(Unk_c5abb0_Self, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_c5abb0_Self, field_a230, 0xa230);

template <typename T>
inline const T& Unk_Clamp(const T& value, const T& low, const T& high) {
    return value < low ? low : high < value ? high : value;
}
// 0x7100c5abb0
void Unk_c5abb0(void* a0, f32 a1) {
    Unk_c5abb0_Self* self = static_cast<Unk_c5abb0_Self*>(a0);
    self->field_a230 = Unk_Clamp(a1, 0.0f, 1.0f);
    self->field_82 = 1;
}

Unk_ed32d0_Settings Unk_69d770(void*);

struct Unk_c5ab30_Lock {
    explicit Unk_c5ab30_Lock(nn::os::MutexType& mutex) : mutex(mutex) { nn::os::LockMutex(&mutex); }
    ~Unk_c5ab30_Lock() { nn::os::UnlockMutex(&mutex); }
    nn::os::MutexType& mutex;
};
PKMN_SIZE_ASSERT(Unk_c5ab30_Lock, 8);

// Get the scene settings while the selected file set is locked. IDs above four use file 1.
// 0x7100c5ab30 (Shield 0x7100c5ab60)
Unk_ed32d0_Settings Unk_c5ab30(void* a0, u32 id) {
    auto* self = static_cast<Unk_c5abb0_Self*>(a0);
    Unk_c5ab30_Lock lock(self->field_acd8);
    auto& set = self->Set(self->field_7c);
    if (static_cast<s32>(id) <= 4)
        return Unk_69d770(set.field_0[id].field_660.field_8.m_ptr);
    return Unk_69d770(set.field_0[1].field_660.field_8.m_ptr);
}
