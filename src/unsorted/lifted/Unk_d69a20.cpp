// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d69a20_Self {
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
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual u32 vf49(void*, u32);
    virtual void vf50(void*, u32);
    u8 _8[0x5a0];
    u32 field_5a8;
    u8 _5ac[0x175];
    u8 field_721;
    u8 field_722;
};
PKMN_OFFSET_ASSERT(Unk_d69a20_Self, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_d69a20_Self, field_721, 0x721);
PKMN_OFFSET_ASSERT(Unk_d69a20_Self, field_722, 0x722);
void Unk_cf1750(void*, void*);
void Unk_d69b00(void*, u32, bool);
extern u8 Unk_27d9c90;

// 0x7100d69a20
void Unk_d69a20(void* a0, void* a1) {
    Unk_d69a20_Self* self = static_cast<Unk_d69a20_Self*>(a0);
    u32 v0 = self->field_5a8;
    Unk_cf1750(self, a1);
    u32 v1 = self->field_5a8;
    if (v0 == v1) {
        return;
    }
    self->field_722 = 0;
    if (!(v1 >= 1 && v1 <= 2)) {
        if (v1 != 3) {
            return;
        }
        Unk_d69b00(self, 2, v0 == 0);
        return;
    }
    u8 v2 = self->field_721;
    if (v2 == 2) {
        Unk_d69b00(self, 1, v0 == 0);
        return;
    }
    if (v2 != 1) {
        return;
    }
    self->field_722 = v2;
    if (self->vf49(&Unk_27d9c90, 0) != 2) {
        return;
    }
    self->vf50(&Unk_27d9c90, 1);
}
