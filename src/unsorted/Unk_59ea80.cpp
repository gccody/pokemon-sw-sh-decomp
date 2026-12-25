// Scope: common
#include <string.h>

#include <types.h>

#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_5a0610_Object;
struct Unk_5a0790;
struct Unk_5a07b0;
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
struct Unk_59ea80_Self_18;
struct Unk_59ea80_Self_150;
struct Unk_59ea80_Self_170;
struct Unk_59ea80_Self_190;
struct Unk_59ea80_Self_1b0;
struct Unk_59ea80_Self_1d0;
struct Unk_59ea80_Self {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
    Unk_59ea80_Self_18* field_18;
    Unk_c6e010_Callable field_20;
    Unk_c6e010_Callable field_a0;
    u64 field_120;
    u8 _128[0x8];
    u8 field_130[0x20];
    Unk_59ea80_Self_150* field_150;
    u8 _158[0x18];
    Unk_59ea80_Self_170* field_170;
    u8 _178[0x18];
    Unk_59ea80_Self_190* field_190;
    u8 _198[0x18];
    Unk_59ea80_Self_1b0* field_1b0;
    u8 _1b8[0x18];
    Unk_59ea80_Self_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_59ea80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59ea80_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59ea80_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_59ea80_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_59ea80_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_59ea80_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_59ea80_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_59ea80_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_59ea80_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_59ea80_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_59ea80_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_59ea80_Self, field_1d0, 0x1d0);
struct Unk_59ea80_Arg1 {
    u64 _0[0x1];
    Unk_59ea80_Self_18* field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_59ea80_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_59ea80_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59ea80_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_59ea80_Arg1, field_110, 0x110);
struct Unk_59ea80_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64, u64, u64, u64);
};
struct Unk_59ea80_Self_170 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64, u64, u64, u64);
};
struct Unk_59ea80_Self_190 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64, u64, u64, u64);
};
struct Unk_59ea80_Self_1b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64, u64, u64, u64);
};
struct Unk_59ea80_Self_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64, u64, u64, u64);
};
struct Unk_59ea80_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_59ea80_Self_18, field_48, 0x48);
u64 Unk_5a97c0(void*);
void Unk_5a0630(Unk_5a0610_Object*);
void Unk_5a0790_setField0(Unk_5a0790*, u32);
u32 Unk_5a9920(void*);
void Unk_5a07b0_setField4(Unk_5a07b0*, u32);
u32 Unk_5a9890(void*);
void Unk_5a07d0(Unk_5a0610_Object*, f32);
u32 Unk_5a9800(void*);

// 0x710059ea80
void Unk_59ea80(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_59ea80_Self* self = static_cast<Unk_59ea80_Self*>(a0);
    Unk_59ea80_Arg1* p1_ = static_cast<Unk_59ea80_Arg1*>(a1);
    Unk_Share(self->field_18, p1_->field_8);
    self->field_20 = p1_->field_10;
    void* p3 = self->field_10;
    self->field_a0 = p1_->field_90;
    self->field_120 = p1_->field_110;
    u64 r0 = Unk_5a97c0(p3);
    Unk_5a0630(reinterpret_cast<Unk_5a0610_Object*>(self->field_130));
    if (r0 != 0) {
        Unk_5a0790_setField0(reinterpret_cast<Unk_5a0790*>(self->field_130), Unk_5a9920(p1_) != 0);
        Unk_5a07b0_setField4(reinterpret_cast<Unk_5a07b0*>(self->field_130), Unk_5a9890(p1_));
        Unk_5a07d0(reinterpret_cast<Unk_5a0610_Object*>(self->field_130),
                   static_cast<f32>(Unk_5a9800(p1_) - 1));
        self->field_150->vf2(self->field_0, r0, a2, a3);
        self->field_170->vf2(self->field_0, r0, a2, a3);
        self->field_190->vf2(self->field_0, r0, a2, a3);
        self->field_1b0->vf2(self->field_0, r0, a2, a3);
        self->field_1d0->vf2(self->field_0, r0, a2, a3);
        return;
    }
    self->field_150->vf2(self->field_0, 0, a2, a3);
    self->field_170->vf2(self->field_0, 0, a2, a3);
    self->field_190->vf2(self->field_0, 0, a2, a3);
    self->field_1b0->vf2(self->field_0, 0, a2, a3);
    self->field_1d0->vf2(self->field_0, 0, a2, a3);
}
