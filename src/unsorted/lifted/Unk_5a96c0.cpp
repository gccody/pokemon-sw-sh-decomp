// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_5a96c0_Self_8;
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8(void*);
    Unk_5a96c0_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_b0, 0xb0);
struct Unk_23c2620 : Unk_236d3d8 {
    void vf0();
    Unk_23c2620(void*);
    u8 _b8[0x58];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_23c2620, field_110, 0x110);
struct Unk_5a96c0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_5a96c0_Arg1 {
    u64 _0[0x1];
    Unk_5a96c0_Self_8* field_8;
    struct {
        u8 field_10[0x10];
        u64 field_20;
        u8 _28[0x8];
    };
    u8 field_30[0x60];
    struct {
        u8 field_90[0x10];
        u64 field_a0;
        u8 _a8[0x8];
    };
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5a96c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a96c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a96c0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5a96c0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5a96c0_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5a96c0_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5a96c0_Arg1, field_b0, 0xb0);
struct Unk_5a96c0_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a96c0_Self_8, field_48, 0x48);
inline Unk_236d3d8::Unk_236d3d8(void* a0) {
    Unk_5a96c0_Arg1* p1_ = static_cast<Unk_5a96c0_Arg1*>(a0);
    Unk_5a96c0_Self_8* p0 = p1_->field_8;
    field_8 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5a96c0_Self_8_48*>(&p0->field_48)->vf2();
    }
    field_10 = 0;
    field_20 = 0;
    field_28 = 0;
    field_18 = 0;
    u64 v0 = p1_->field_20;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_30, field_30);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_10) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_10);
    }
    field_90 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_98 = 0;
    u64 v1 = p1_->field_a0;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_b0, field_b0);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_90) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_90);
    }
}

// 0x71005a96c0
Unk_23c2620::Unk_23c2620(void* a0) : Unk_236d3d8(a0) {
    Unk_5a96c0_Arg1* p1_ = static_cast<Unk_5a96c0_Arg1*>(a0);
    field_110 = 0;
}
