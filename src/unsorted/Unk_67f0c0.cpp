// Scope: common
#include <string.h>

#include <types.h>

#include "unsorted/Unk_c6e010_Callable.h"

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
struct Unk_67f0c0_Self_c8;
struct Unk_67f0c0_Self_278;
struct Unk_67f0c0_Self {
    u64 _0[0x15];
    u32 field_a8;
    u8 _ac[0x1c];
    Unk_67f0c0_Self_c8* field_c8;
    Unk_c6e010_Callable field_d0;
    Unk_c6e010_Callable field_150;
    u8 _1d0[0xa0];
    u64 field_270;
    Unk_67f0c0_Self_278* field_278;
    u64 field_280;
    u64 field_288;
};
PKMN_OFFSET_ASSERT(Unk_67f0c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_67f0c0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_67f0c0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_67f0c0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_67f0c0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_67f0c0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_67f0c0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_67f0c0_Self, field_288, 0x288);
struct Unk_67f0c0_Self_278 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_67f0c0_Arg1 {
    u64 _0[0x1];
    Unk_67f0c0_Self_c8* field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_OFFSET_ASSERT(Unk_67f0c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67f0c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67f0c0_Arg1, field_90, 0x90);
struct Unk_67f0c0_Self_c8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x140];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_67f0c0_Self_c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_67f0c0_Self_c8, field_190, 0x190);
void Unk_67f1f0(void*, void*);

// 0x710067f0c0
void Unk_67f0c0(void* a0, void* a1) {
    Unk_67f0c0_Self* self = static_cast<Unk_67f0c0_Self*>(a0);
    Unk_67f0c0_Arg1* p1_ = static_cast<Unk_67f0c0_Arg1*>(a1);
    u64 v0 = self->field_270;
    self->field_a8 = 0;
    self->field_270 = 0;
    if (v0 != 0) {
        self->field_278->vf3(v0, self->field_280, self->field_288);
    }
    Unk_Share(self->field_c8, p1_->field_8);
    self->field_d0 = p1_->field_10;
    self->field_150 = p1_->field_90;
    Unk_67f0c0_Self_c8* p4 = self->field_c8;
    void* p6;
    if (p4 != nullptr) {
        u32* p5 = p4->field_190;
        p6 = reinterpret_cast<u8*>(p5) + static_cast<u64>(*p5);
    } else {
        p6 = nullptr;
    }
    Unk_67f1f0(self, p6);
}
