// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1681df0_Self_428;
struct Unk_1681df0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual u32 vf21();
    u8 _8[0x420];
    Unk_1681df0_Self_428* field_428;
    void* field_430;
    u32 field_438;
    u8 _43c[0x4];
    void* field_440;
    u8 field_448;
};
PKMN_OFFSET_ASSERT(Unk_1681df0_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_1681df0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_1681df0_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_1681df0_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_1681df0_Self, field_448, 0x448);
struct Unk_1681df0_Arg1_0 {
    u64 _0[0x1];
    u8 field_8[0x26a];
    u16 field_272;
    u8 field_274[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1681df0_Arg1_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1681df0_Arg1_0, field_272, 0x272);
PKMN_OFFSET_ASSERT(Unk_1681df0_Arg1_0, field_274, 0x274);
struct Unk_1681df0_Arg1 {
    Unk_1681df0_Arg1_0* field_0;
    u8 _8[0x4];
    u8 field_c[0x40];
    u8 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_1681df0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1681df0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1681df0_Arg1, field_4c, 0x4c);
struct Unk_1681df0_Self_428 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1681df0_Self_428, field_8, 0x8);
nn::pia::Unk_165e060 Unk_16962f0(void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" void* memmove(void*, const void*, unsigned long);

// 0x7101681df0
nn::pia::Unk_165e060 Unk_1681df0(void* a0, void* a1) {
    Unk_1681df0_Self* self = static_cast<Unk_1681df0_Self*>(a0);
    Unk_1681df0_Arg1* p1_ = static_cast<Unk_1681df0_Arg1*>(a1);
    nn::pia::Unk_165e060 l0 = Unk_16962f0(self, p1_);
    Unk_1681df0_Arg1_0* p0 = p1_->field_0;
    memcpy(self->field_430, reinterpret_cast<const void*>(p0->field_274), static_cast<u64>(p0->field_272));
    u16 v0 = p0->field_272;
    if (self->vf21() > v0) {
        return nn::pia::Unk_165e060Value<0x2c09>();
    }
    void* p1 = p0->field_8;
    u16 v1 = p0->field_272;
    self->field_438 = v1 - self->vf21();
    memcpy(self->field_428->field_8, static_cast<const void*>(p1), 0x480);
    u8 v2 = p1_->field_4c;
    self->field_448 = v2;
    memmove(self->field_440, reinterpret_cast<const void*>(p1_->field_c), static_cast<u64>(v2));
    return nn::pia::Unk_165e060Value<0>();
}
