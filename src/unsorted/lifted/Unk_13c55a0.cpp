// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d3e090;
struct Unk_13c55c0_Arg1 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13c55c0_Arg1, field_8, 0x8);
struct Unk_13c55f0_Arg1 {
    u8 _0[0x8];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c55f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c55f0_Arg1, field_10, 0x10);
struct Unk_13cea70_Self_118;
struct Unk_13cea70_Self {
    u8 _0[0x100];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    Unk_13cea70_Self_118* field_118;
    u8 field_120;
};
PKMN_OFFSET_ASSERT(Unk_13cea70_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_13cea70_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_13cea70_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_13cea70_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_13cea70_Self, field_120, 0x120);
struct Unk_13cea70_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_13cea70_Self_118* vf3();
};
struct Unk_13cea70_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_13cea70_Self_118* field_18;
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13cea70_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13cea70_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13cea70_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13cea70_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13cea70_Arg1, field_20, 0x20);
struct Unk_13cea70_Self_118 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13cea70_Self_118, field_48, 0x48);
void* Unk_d25bd0();
bool Unk_d42e80_call(void*);
bool Unk_d465d0(void*, s32);
void Unk_d3e090_set(Unk_d3e090*, u32, bool);

// 0x71013c55a0
void* Unk_13c55a0() {
    void* r0 = Unk_d25bd0();
    if (r0 != nullptr) {
        return reinterpret_cast<void*>(static_cast<u64>(Unk_d42e80_call(r0)));
    }
    return r0;
}

// 0x71013c55c0
void* Unk_13c55c0(void*, void* a1) {
    Unk_13c55c0_Arg1* p1_ = static_cast<Unk_13c55c0_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    void* r0 = Unk_d25bd0();
    if (r0 != nullptr) {
        return reinterpret_cast<void*>(static_cast<u64>(Unk_d465d0(r0, static_cast<u32>(v0))));
    }
    return r0;
}

// 0x71013c55f0
void* Unk_13c55f0(void*, void* a1) {
    Unk_13c55f0_Arg1* p1_ = static_cast<Unk_13c55f0_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    void* r0 = Unk_d25bd0();
    if (r0 != nullptr) {
        Unk_d3e090_set(static_cast<Unk_d3e090*>(r0), static_cast<u32>(v0), v1 != 0);
        return reinterpret_cast<void*>(0x1);
    }
    return r0;
}

// 0x71013cea70
Unk_13cea70_Self_118* Unk_13cea70(void* a0, void* a1) {
    Unk_13cea70_Self* self = static_cast<Unk_13cea70_Self*>(a0);
    Unk_13cea70_Arg1* p1_ = static_cast<Unk_13cea70_Arg1*>(a1);
    self->field_100 = p1_->field_0;
    self->field_108 = p1_->field_8;
    self->field_110 = p1_->field_10;
    Unk_13cea70_Self_118* p0 = p1_->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13cea70_Self_118_48*>(&p0->field_48)->vf2();
    }
    Unk_13cea70_Self_118* p1 = self->field_118;
    self->field_118 = p0;
    Unk_13cea70_Self_118* p2;
    if (p1 != nullptr) {
        Unk_13cea70_Self_118* r0 = reinterpret_cast<Unk_13cea70_Self_118_48*>(&p1->field_48)->vf3();
        p2 = r0;
    } else {
        p2 = p1;
    }
    self->field_120 = p1_->field_20;
    return p2;
}
