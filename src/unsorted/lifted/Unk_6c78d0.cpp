// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <types.h>

struct Unk_172b550;
struct Unk_6c78d0_Self_8 {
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
    u8 _4f0[0x5];
    bool field_4f5;
};
PKMN_OFFSET_ASSERT(Unk_6c78d0_Self_8, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_6c78d0_Self_8, field_4ec, 0x4ec);
PKMN_OFFSET_ASSERT(Unk_6c78d0_Self_8, field_4f5, 0x4f5);
struct Unk_6c78d0_Local38 {
    Unk_6c78d0_Local38() {}
    Unk_6c78d0_Local38(const Unk_6c78d0_Local38&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_6c78d0_Local38, field_0, 0x0);
struct Unk_6c78d0_Self {
    u8 _0[0x8];
    Unk_6c78d0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c78d0_Self, field_8, 0x8);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
bool Unk_172b550_check(const Unk_172b550*);
Unk_6c78d0_Local38 Unk_172b580(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x71006c78d0
u32 Unk_6c78d0(void* a0) {
    Unk_6c78d0_Self* self = static_cast<Unk_6c78d0_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return 3;
    }
    if (!Unk_172b550_check(reinterpret_cast<const Unk_172b550*>(p0))) {
        return 0;
    }
    Unk_6c78d0_Local38 l0 = Unk_172b580(p0);
    if (l0.field_0 != 0) {
        nn::pia::Unk_165e060 l1((0x6c51));
        self->field_8->vf27(&l0);
        return 2;
    }
    self->field_8->field_4f5 = false;
    u32 v0 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x180)[p0->field_162];
    Unk_6c78d0_Self_8* p1 = self->field_8;
    p1->field_4e8 = 1;
    p1->field_4ec = v0;
    return 1;
}
