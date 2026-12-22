// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6c7370_Self_8 {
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
};
struct Unk_6c7370_Local38 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_6c7370_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c7370_Local38, field_4, 0x4);
struct Unk_6c7370_Self {
    u8 _0[0x8];
    Unk_6c7370_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c7370_Self, field_8, 0x8);
Unk_6c7370_Local38 Unk_6b13f0(u64);

// 0x71006c7370
u32 Unk_6c7370(void* a0) {
    Unk_6c7370_Self* self = static_cast<Unk_6c7370_Self*>(a0);
    Unk_6c7370_Local38 l0 = Unk_6b13f0(reinterpret_cast<u64>(self->field_8));
    if (l0.field_0 == 0) {
        return 1;
    }
    u32 v0;
    if (l0.field_4 != 0) {
        Unk_6c7370_Self_8* p0 = self->field_8;
        p0->vf27(&l0.field_4);
        if (l0.field_0 == 0) {
            return 2;
        }
        v0 = 2;
    } else {
        v0 = 1;
    }
    l0.field_0 = 0;
    return v0;
}
