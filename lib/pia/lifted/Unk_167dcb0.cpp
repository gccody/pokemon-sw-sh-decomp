// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_167dcb0_Self {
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
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43(void*);
    u8 _8[0x70];
    void* field_78;
    u32 field_80;
    u8 field_84[0x40];
    u8 field_c4;
    u8 _c5[0x3];
    u8 field_c8[0x8];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_167dcb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_167dcb0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_167dcb0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_167dcb0_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_167dcb0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_167dcb0_Self, field_d0, 0xd0);
struct Unk_167dcb0_Result;
struct Unk_167dcb0_Arg1 {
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
    virtual Unk_167dcb0_Result* vf18();
};
struct Unk_167dcb0_Result {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_167dcb0_Result, field_8, 0x8);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710167dcb0
nn::pia::Unk_165e060 Unk_167dcb0(void* a0, void* a1, void* a2, u8 a3, u32 a4) {
    Unk_167dcb0_Self* self = static_cast<Unk_167dcb0_Self*>(a0);
    Unk_167dcb0_Arg1* p1_ = static_cast<Unk_167dcb0_Arg1*>(a1);
    if (a3 >= 0x41) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    self->field_80 = a4;
    memcpy(self->field_84, static_cast<const void*>(a2), static_cast<u8>(static_cast<u64>(a3)));
    self->field_c4 = a3;
    void* p0 = p1_->vf18()->field_8;
    void* p1 = self->field_c8;
    memcpy(self->field_d0, static_cast<const void*>(p0), 0x480);
    self->field_78 = p1;
    self->vf43(p1);
    return nn::pia::Unk_165e060Value<0>();
}
