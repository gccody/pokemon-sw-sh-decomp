// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6755b0_Self_80 {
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
    virtual void vf26(u32, u32, u32);
};
struct Unk_6755b0_Self {
    u64 _0[0x4];
    void* field_20;
    u8 _28[0x58];
    Unk_6755b0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_6755b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6755b0_Self, field_80, 0x80);
u32 Unk_675600(void*, u32);

// 0x71006755b0
u32 Unk_6755b0(void* a0, u32 a1) {
    Unk_6755b0_Self* self = static_cast<Unk_6755b0_Self*>(a0);
    void* p0 = self->field_20;
    if (p0 == nullptr) {
        return 0;
    }
    u32 r0 = Unk_675600(p0, a1);
    if (r0 != 0) {
        self->field_80->vf26(r0, 0, 4);
        return 1;
    }
    return r0;
}
