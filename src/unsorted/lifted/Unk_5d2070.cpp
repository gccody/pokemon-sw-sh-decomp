// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2399590;
struct Unk_2399590_Arg;
struct Unk_5d2070_Self {
    u64 _0[0x24];
    Unk_5d2070_Self* field_120;
    Unk_5d2070_Self* field_128;
};
PKMN_OFFSET_ASSERT(Unk_5d2070_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5d2070_Self, field_128, 0x128);
struct Unk_5d2070_Arg1 {
    u64 _0[0x25];
    Unk_5d2070_Arg1* field_128;
};
PKMN_OFFSET_ASSERT(Unk_5d2070_Arg1, field_128, 0x128);
struct Unk_5d2070_Arg2 {
    u64 _0[0x24];
    Unk_5d2070_Arg2* field_120;
};
PKMN_OFFSET_ASSERT(Unk_5d2070_Arg2, field_120, 0x120);
struct Unk_5d2910_Self_90_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_5d2910_Self {
    u64 _0[0x12];
    Unk_5d2910_Self_90_0** field_90;
    Unk_5d2910_Self_90_0** field_98;
    u8 _a0[0xa0];
    u32 field_140;
    u8 _144[0xb4];
    u8 field_1f8[0x90];
    u32 field_288;
};
PKMN_OFFSET_ASSERT(Unk_5d2910_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5d2910_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_5d2910_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_5d2910_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_5d2910_Self, field_288, 0x288);
struct Unk_2399590_Group {
    void Unk_5d2a90(Unk_2399590_Arg*);
};
struct Unk_5d2910_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5d2910_Arg1, field_8, 0x8);
void Unk_5d1d90(void*, u64);
void Unk_5d1f00(void*, u64);

// 0x71005d2070
void Unk_5d2070(Unk_2399590* a0, Unk_2399590* a1, Unk_2399590* a2) {
    Unk_5d2070_Self* self = reinterpret_cast<Unk_5d2070_Self*>(a0);
    Unk_5d2070_Arg1* p1_ = reinterpret_cast<Unk_5d2070_Arg1*>(a1);
    Unk_5d2070_Arg2* p2_ = reinterpret_cast<Unk_5d2070_Arg2*>(a2);
    if (p1_ != nullptr) {
        Unk_5d2070_Arg1* p0 = p1_->field_128 != nullptr ? p1_->field_128 : p1_;
        Unk_5d2070_Arg1* p1 = p1_->field_128;
        Unk_5d2070_Self* p2 = self->field_120;
        Unk_5d1d90(p2 == nullptr ? self : p2, reinterpret_cast<u64>(p0));
    }
    if (p2_ == nullptr) {
        return;
    }
    Unk_5d2070_Self* p3 = self->field_128;
    Unk_5d1f00(p3 == nullptr ? self : p3,
               reinterpret_cast<u64>(p2_->field_120 == nullptr ? p2_ : p2_->field_120));
}

// 0x71005d2910
void Unk_5d2910(void* a0, void* a1) {
    Unk_5d2910_Self* self = static_cast<Unk_5d2910_Self*>(a0);
    Unk_5d2910_Arg1* p1_ = static_cast<Unk_5d2910_Arg1*>(a1);
    Unk_5d2910_Self_90_0** p0 = self->field_90;
    Unk_5d2910_Self_90_0** p1 = self->field_98;
    if (p0 != p1) {
        Unk_5d2910_Self_90_0** p2 = p0;
        do {
            Unk_5d2910_Self_90_0** p3 = p2 + 1;
            (*p2)->vf7(p1_);
            p2 = p3;
        } while (p1 != p2);
    }
    __atomic_store_n(&self->field_140, 0, __ATOMIC_RELEASE);
    self->field_288 = p1_->field_8;
    reinterpret_cast<Unk_2399590_Group*>(self->field_1f8)
        ->Unk_5d2a90(reinterpret_cast<Unk_2399590_Arg*>(p1_));
}
