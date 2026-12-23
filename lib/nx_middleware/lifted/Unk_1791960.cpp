// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24937a0 {
    virtual ~Unk_24937a0();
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
    Unk_24937a0(u64, u64);
    u8 _8[0xcc];
};
struct Unk_246b0b8 : Unk_24937a0 {
    ~Unk_246b0b8();
    Unk_246b0b8(void*, u64);
    u32 field_d4;
    u32 field_d8;
    u8 field_dc;
    u8 field_dd;
};
PKMN_OFFSET_ASSERT(Unk_246b0b8, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_246b0b8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_246b0b8, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_246b0b8, field_dd, 0xdd);
struct Unk_1791960_Arg1 {
    u32 _0[0x15];
    u32 field_54;
    u32 field_58;
    u8 field_5c;
    u8 field_5d;
};
PKMN_OFFSET_ASSERT(Unk_1791960_Arg1, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1791960_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1791960_Arg1, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_1791960_Arg1, field_5d, 0x5d);
struct Unk_179f4e0_Self_40 {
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
    virtual void vf18(u64, u32, u64, void*);
};
struct Unk_179f4e0_Self {
    u64 _0[0x8];
    Unk_179f4e0_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_179f4e0_Self, field_40, 0x40);

// 0x7101791960
Unk_246b0b8::Unk_246b0b8(void* a0, u64 a1) : Unk_24937a0(reinterpret_cast<u64>(static_cast<Unk_1791960_Arg1*>(a0)), a1) {
    Unk_1791960_Arg1* p1_ = static_cast<Unk_1791960_Arg1*>(a0);
    field_d4 = p1_->field_54;
    field_d8 = p1_->field_58;
    field_dc = p1_->field_5c;
    field_dd = 0;
    field_dd = 1 | (p1_->field_5d & 1) << 1;
}

// 0x710179f4e0
void Unk_179f4e0(void* a0, u64 a1, u32 a2, u64 a3, void* a4) {
    Unk_179f4e0_Self* self = static_cast<Unk_179f4e0_Self*>(a0);
    self->field_40->vf18(a1, a2, a3, a4);
}
