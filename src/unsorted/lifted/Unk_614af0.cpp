// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5a1d00.h"

struct Unk_615070_T;
struct Unk_615170_T;
struct Unk_614af0_Self_18;
struct Unk_614af0_Self_b0;
struct Unk_614af0_Self_b8;
struct Unk_614af0_Self_c0;
struct Unk_614af0_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_614af0_Self_18* field_18;
    Unk_5a1d00_BitVector field_20;
    u8 field_50[0x30];
    u8 field_80[0x30];
    Unk_614af0_Self_b0* field_b0;
    Unk_614af0_Self_b8* field_b8;
    Unk_614af0_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_614af0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_614af0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_614af0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_614af0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_614af0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_614af0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_614af0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_614af0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_614af0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_614af0_Self, field_c0, 0xc0);
struct Unk_614af0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
template <>
struct std::__1::vector<Unk_615070_T, Unk_2771620_Allocator<Unk_615070_T>> {
    vector(const std::__1::vector<Unk_615070_T, Unk_2771620_Allocator<Unk_615070_T>>&);
};
template <>
struct std::__1::vector<Unk_615170_T, Unk_2771620_Allocator<Unk_615170_T>> {
    vector(const std::__1::vector<Unk_615170_T, Unk_2771620_Allocator<Unk_615170_T>>&);
};
struct Unk_614af0_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_614af0_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_614af0_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_614af0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_614af0_Self_18* field_18;
    Unk_5a1d00_BitVector field_20;
    u8 field_50[0x30];
    u8 field_80[0x30];
    Unk_614af0_Self_b0* field_b0;
    Unk_614af0_Self_b8* field_b8;
    Unk_614af0_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_614af0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_614af0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_614af0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_614af0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_614af0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_614af0_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_614af0_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_614af0_Arg1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_614af0_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_614af0_Arg1, field_c0, 0xc0);
struct Unk_614af0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_614af0_Self_18, field_48, 0x48);
struct Unk_614af0_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_614af0_Self_b0, field_48, 0x48);
struct Unk_614af0_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_614af0_Self_b8, field_48, 0x48);
struct Unk_614af0_Self_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_614af0_Self_c0, field_48, 0x48);

// 0x7100614af0
u64 Unk_614af0(void* a0, void* a1) {
    Unk_614af0_Self* self = static_cast<Unk_614af0_Self*>(a0);
    Unk_614af0_Arg1* p1_ = static_cast<Unk_614af0_Arg1*>(a1);
    self->field_0 = p1_->field_0;
    self->field_8 = p1_->field_8;
    self->field_10 = p1_->field_10;
    Unk_614af0_Self_18* p0 = p1_->field_18;
    self->field_18 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_614af0_Self_18_48*>(&p0->field_48)->vf2();
    }
    new (&self->field_20) Unk_5a1d00_BitVector(p1_->field_20);
    new (reinterpret_cast<std::__1::vector<Unk_615070_T, Unk_2771620_Allocator<Unk_615070_T>>*>(
        self->field_50))
        std::__1::vector<Unk_615070_T, Unk_2771620_Allocator<Unk_615070_T>>(
            *reinterpret_cast<std::__1::vector<Unk_615070_T, Unk_2771620_Allocator<Unk_615070_T>>*>(
                p1_->field_50));
    new (reinterpret_cast<std::__1::vector<Unk_615170_T, Unk_2771620_Allocator<Unk_615170_T>>*>(
        self->field_80))
        std::__1::vector<Unk_615170_T, Unk_2771620_Allocator<Unk_615170_T>>(
            *reinterpret_cast<std::__1::vector<Unk_615170_T, Unk_2771620_Allocator<Unk_615170_T>>*>(
                p1_->field_80));
    Unk_614af0_Self_b0* p4 = p1_->field_b0;
    self->field_b0 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_614af0_Self_b0_48*>(&p4->field_48)->vf2();
    }
    Unk_614af0_Self_b8* p5 = p1_->field_b8;
    self->field_b8 = p5;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_614af0_Self_b8_48*>(&p5->field_48)->vf2();
    }
    Unk_614af0_Self_c0* p6 = p1_->field_c0;
    self->field_c0 = p6;
    if (p6 == nullptr) {
        return 0;
    }
    return reinterpret_cast<Unk_614af0_Self_c0_48*>(&p6->field_48)->vf2();
}
