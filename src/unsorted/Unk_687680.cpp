// Scope: common
#include <string.h>

#include <types.h>

#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_1798750_Self;
struct Unk_687de0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_687680_Self_68;
struct Unk_687680_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x8];
    Unk_687680_Self_68* field_68;
    Unk_c6e010_Callable field_70;
    Unk_c6e010_Callable field_f0;
};
PKMN_OFFSET_ASSERT(Unk_687680_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_687680_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_687680_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_687680_Self, field_f0, 0xf0);
struct Unk_687680_Arg1 {
    u64 _0[0x1];
    Unk_687680_Self_68* field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_OFFSET_ASSERT(Unk_687680_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_687680_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_687680_Arg1, field_90, 0x90);
struct Unk_687680_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_687680_Self_68, field_48, 0x48);
void Unk_1798750(Unk_1798750_Self*, void*);
void* Unk_687de0_get(const Unk_687de0*);

// 0x7100687680
void Unk_687680(void* a0, void* a1) {
    Unk_687680_Self* self = static_cast<Unk_687680_Self*>(a0);
    Unk_687680_Arg1* p1_ = static_cast<Unk_687680_Arg1*>(a1);
    Unk_Share(self->field_68, p1_->field_8);
    self->field_70 = p1_->field_10;
    self->field_f0 = p1_->field_90;
    void* data = Unk_687de0_get(reinterpret_cast<const Unk_687de0*>(self->field_68));
    Unk_1798750(static_cast<Unk_1798750_Self*>(self->field_58), data);
}
