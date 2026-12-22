// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_172b3a0;
struct Unk_6cae00_Self_8 {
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
    virtual void vf27(void*);
    u8 _8[0x4e0];
    u8 field_4e8;
    u8 _4e9[0x3];
    u32 field_4ec;
};
PKMN_OFFSET_ASSERT(Unk_6cae00_Self_8, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_6cae00_Self_8, field_4ec, 0x4ec);
struct Unk_6cae00_Local30 {
    Unk_6cae00_Local30() {}
    Unk_6cae00_Local30(const Unk_6cae00_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_6cae00_Local30, field_0, 0x0);
struct Unk_6cae00_Self {
    u8 _0[0x8];
    Unk_6cae00_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6cae00_Self, field_8, 0x8);
struct Unk_6cae00_S0 {
    u8 _0[0x180];
    u32 field_180;
};
PKMN_OFFSET_ASSERT(Unk_6cae00_S0, field_180, 0x180);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
bool Unk_172b3a0_check(const Unk_172b3a0*);
Unk_6cae00_Local30 Unk_172b3d0(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x71006cae00
u32 Unk_6cae00(void* a0) {
    Unk_6cae00_Self* self = static_cast<Unk_6cae00_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return 3;
    }
    if (!Unk_172b3a0_check(reinterpret_cast<const Unk_172b3a0*>(p0))) {
        return 0;
    }
    Unk_6cae00_Local30 l0 = Unk_172b3d0(p0);
    if (l0.field_0 != 0) {
        Unk_6cae00_Self_8* p1 = self->field_8;
        p1->vf27(&l0);
        return 2;
    }
    u32 v0 = reinterpret_cast<Unk_6cae00_S0*>(reinterpret_cast<u64>(p0) +
                                              (static_cast<u64>(p0->field_162) << 2))
                 ->field_180;
    Unk_6cae00_Self_8* p2 = self->field_8;
    p2->field_4e8 = 1;
    p2->field_4ec = v0;
    return 1;
}
