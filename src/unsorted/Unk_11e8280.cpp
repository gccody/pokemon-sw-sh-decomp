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
struct Unk_11e8280_Self_2b0_58_60 {
    virtual u64 vf0();
};
struct Unk_11e8280_Self_2b0_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_11e8280_Self_2b0_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11e8280_Self_2b0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self_2b0_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self_2b0_58, field_60, 0x60);
struct Unk_11e8280_Self_2b0;
struct Unk_11e8280_Self_2d8;
struct Unk_11e8280_Self_3e0;
struct Unk_11e8280_Self_3f8;
struct Unk_11e8280_Self_508;
struct Unk_11e8280_Self_610;
struct Unk_11e8280_Self {
    u64 _0[0x56];
    Unk_11e8280_Self_2b0* field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u8 _2c8[0x10];
    Unk_11e8280_Self_2d8* field_2d8;
    Unk_c6e010_Callable field_2e0;
    Unk_c6e010_Callable field_360;
    Unk_11e8280_Self_3e0* field_3e0;
    u8 _3e8[0x10];
    Unk_11e8280_Self_3f8* field_3f8;
    Unk_c6e010_Callable field_400;
    Unk_c6e010_Callable field_480;
    u8 _500[0x8];
    Unk_11e8280_Self_508* field_508;
    Unk_c6e010_Callable field_510;
    Unk_c6e010_Callable field_590;
    Unk_11e8280_Self_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_11e8280_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_11e8280_Self, field_610, 0x610);
struct Unk_11e8280_Arg1 {
    u64 _0[0x56];
    Unk_11e8280_Self_2b0* field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u8 _2c8[0x10];
    Unk_11e8280_Self_2d8* field_2d8;
    Unk_c6e010_Callable field_2e0;
    Unk_c6e010_Callable field_360;
    Unk_11e8280_Self_3e0* field_3e0;
    u8 _3e8[0x10];
    Unk_11e8280_Self_3f8* field_3f8;
    Unk_c6e010_Callable field_400;
    Unk_c6e010_Callable field_480;
    u8 field_500[0x8];
    Unk_11e8280_Self_508* field_508;
    Unk_c6e010_Callable field_510;
    Unk_c6e010_Callable field_590;
    Unk_11e8280_Self_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_11e8280_Arg1, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_11e8280_Arg1, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_11e8280_Arg1, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_11e8280_Arg1, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_11e8280_Arg1, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_11e8280_Arg1, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11e8280_Arg1, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_11e8280_Arg1, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_11e8280_Arg1, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_11e8280_Arg1, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_11e8280_Arg1, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_11e8280_Arg1, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_11e8280_Arg1, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_11e8280_Arg1, field_610, 0x610);
struct Unk_11e8280_Self_2b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_11e8280_Self_2b0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11e8280_Self_2b0, field_58, 0x58);
struct Unk_11e8280_Self_2d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e8280_Self_2d8, field_48, 0x48);
struct Unk_11e8280_Self_3e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e8280_Self_3e0, field_48, 0x48);
struct Unk_11e8280_Self_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e8280_Self_3f8, field_48, 0x48);
struct Unk_11e8280_Self_508 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e8280_Self_508, field_48, 0x48);
struct Unk_11e8280_Self_610 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e8280_Self_610, field_48, 0x48);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71011e8280
void* Unk_11e8280(void* a0, void* a1) {
    Unk_11e8280_Self* self = static_cast<Unk_11e8280_Self*>(a0);
    Unk_11e8280_Arg1* p1_ = static_cast<Unk_11e8280_Arg1*>(a1);
    memcpy(self, reinterpret_cast<const void*>(p1_), 0x2a4);
    Unk_11e8280_Self_2b0* p0 = p1_->field_2b0;
    if (p0 != nullptr) {
        Unk_11e8280_Self_2b0_58* p1 = p0->field_58;
        if (p1->field_58 == 0) {
            p1->field_58 = p1->field_60->vf0();
        }
        __atomic_fetch_add(&p1->field_54, 1, __ATOMIC_ACQ_REL);
    }
    Unk_11e8280_Self_2b0* p2 = self->field_2b0;
    self->field_2b0 = p0;
    if (p2 != nullptr) {
        Unk_11e8280_Self_2b0_58* p3 = p2->field_58;
        if (__atomic_fetch_sub(&p3->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p3->field_60 = nullptr;
            p2->vf3();
        }
    }
    u64 v0 = p1_->field_2b8;
    self->field_2c0 = p1_->field_2c0;
    self->field_2b8 = v0;
    Unk_Share(self->field_2d8, p1_->field_2d8);
    self->field_2e0 = p1_->field_2e0;
    self->field_360 = p1_->field_360;
    Unk_Share(self->field_3e0, p1_->field_3e0);
    Unk_Share(self->field_3f8, p1_->field_3f8);
    self->field_400 = p1_->field_400;
    self->field_480 = p1_->field_480;
    Unk_Share(self->field_508, p1_->field_508);
    self->field_510 = p1_->field_510;
    self->field_590 = p1_->field_590;
    Unk_Share(self->field_610, p1_->field_610);
    return self;
}
