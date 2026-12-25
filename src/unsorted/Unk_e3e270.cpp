// Scope: common
#include <types.h>

#include "unsorted/Unk_d0c0.h"

struct Unk_14a92b0;
u32 Unk_14a92b0_getField78(const Unk_14a92b0*);
extern const Unk_5cfad0_Literal Unk_23f18d0 __attribute__((visibility("hidden")));

class Unk_e3e270_Values {
public:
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
    virtual u32 vf49(const Unk_5cfaf0_Name& name, u32 other);
    virtual void vf50(const Unk_5cfaf0_Name& name, u32 value);
};

struct Unk_e3e270_Self {
    u8 _0[0x68];
    const Unk_14a92b0* field_68;
    u8 _70[0x10];
    Unk_e3e270_Values* field_80;
    u8 _88[0x150];
    u32 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_e3e270_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e3e270_Self, field_1d8, 0x1d8);

// 0x7100e3e270
void Unk_e3e270(void* a0) {
    Unk_e3e270_Self* self = static_cast<Unk_e3e270_Self*>(a0);
    const Unk_5cfad0_Literal name = Unk_23f18d0;
    if (self->field_80 == nullptr)
        return;
    if (Unk_14a92b0_getField78(self->field_68) == 4) {
        const u32 value = self->field_80->vf49(name.Unk_5cfad0(), 0);
        if (value != self->field_1d8)
            self->field_80->vf50(name.Unk_5cfad0(), self->field_1d8);
    } else {
        self->field_80->vf50(name.Unk_5cfad0(), 0);
    }
}
