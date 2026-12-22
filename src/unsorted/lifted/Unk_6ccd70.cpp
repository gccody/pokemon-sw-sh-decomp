// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_172bcc0;
struct Unk_6ccd70_Self_8 {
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
struct Unk_6ccd70_Self {
    u8 _0[0x8];
    Unk_6ccd70_Self_8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6ccd70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6ccd70_Self, field_10, 0x10);
struct Unk_6ccd70_Local30 {
    Unk_6ccd70_Local30() {}
    Unk_6ccd70_Local30(const Unk_6ccd70_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_6ccd70_Local30, field_0, 0x0);
bool Unk_6b1490_call(u64);
bool Unk_172bcc0_check(const Unk_172bcc0*);
Unk_6ccd70_Local30 Unk_172bcf0(void*);
extern void* Unk_27fc0a8;

// 0x71006ccd70
u32 Unk_6ccd70(void* a0) {
    Unk_6ccd70_Self* self = static_cast<Unk_6ccd70_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return 3;
    }
    if (!Unk_6b1490_call(self->field_10)) {
        return 1;
    }
    if (!Unk_172bcc0_check(static_cast<const Unk_172bcc0*>(p0))) {
        return 0;
    }
    Unk_6ccd70_Local30 l0 = Unk_172bcf0(p0);
    if (l0.field_0 == 0) {
        return 1;
    }
    Unk_6ccd70_Self_8* p1 = self->field_8;
    p1->vf27(&l0);
    return 2;
}
