// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_172be60;
struct Unk_6b1560_Self_4c0;
struct Unk_6b1560_Self {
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
    virtual bool vf22();
    u8 _8[0x1e8];
    u32 field_1f0;
    u8 _1f4[0x2cc];
    Unk_6b1560_Self_4c0* field_4c0;
    u64 field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_6b1560_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_6b1560_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_6b1560_Self, field_4c8, 0x4c8);
struct Unk_6b1560_Self_4c0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b1560_Self_4c0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b1560_Self_4c0, field_8, 0x8);
struct Unk_6b1560_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b1560_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b1560_Arg1, field_8, 0x8);
u16 Unk_172be60_get(const Unk_172be60*);
extern void* Unk_27fc0a8;

// 0x71006b1560
bool Unk_6b1560(void* a0, void* a1) {
    Unk_6b1560_Self* self = static_cast<Unk_6b1560_Self*>(a0);
    Unk_6b1560_Arg1* p1_ = static_cast<Unk_6b1560_Arg1*>(a1);
    void* p0 = Unk_27fc0a8;
    u32 v0;
    if (p0 != nullptr) {
        u16 r0 = Unk_172be60_get(static_cast<const Unk_172be60*>(p0));
        v0 = r0;
    } else {
        v0 = 0;
    }
    if (v0 < self->field_1f0) {
        if (!self->vf22()) {
            return true;
        }
        u64 v1 = self->field_4c8;
        Unk_6b1560_Self_4c0* p1 = self->field_4c0;
        u64 v2 = p1_->field_0;
        u64 v3 = p1_->field_8;
        Unk_6b1560_Self_4c0* p2 = p1;
        while (p2 != &p1[v1]) {
            if (p2->field_0 == v2 && p2->field_8 == v3) {
                return true;
            }
            p2 = p2 + 1;
        }
    }
    return false;
}
