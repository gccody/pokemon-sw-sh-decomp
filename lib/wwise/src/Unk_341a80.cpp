// Scope: common
// Placeholder names.
#include <types.h>

struct Unk_38acb0_arg1;

struct Unk_341a80_Ref {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();  // release
};

struct Unk_341a80_Self {
    u8 _0[0x50];
    void* field_50;
    u32 field_58;
    u8 _5c[0x94];
    Unk_341a80_Ref* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_341a80_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_341a80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_341a80_Self, field_f0, 0xf0);

struct Unk_341a80_Arg1 {
    void* field_0;
    u32 field_8;
};

extern void* Unk_24bbbf0;
extern void* Unk_24bbbb8;

void Unk_38acb0_set(void*, Unk_38acb0_arg1*);
Unk_341a80_Ref* Unk_3351b0(void*, u32, u32);

// 0x7100341a80
void Unk_341a80(void* a0, void* a1) {
    Unk_341a80_Self* self = static_cast<Unk_341a80_Self*>(a0);
    Unk_341a80_Arg1* arg = static_cast<Unk_341a80_Arg1*>(a1);
    self->field_50 = nullptr;
    self->field_58 = 0;
    if (arg != nullptr && arg->field_0 != nullptr) {
        Unk_38acb0_set(Unk_24bbbf0, static_cast<Unk_38acb0_arg1*>(arg->field_0));
        self->field_50 = arg->field_0;
        self->field_58 = arg->field_8;
    }
    if (self->field_f0 != nullptr) {
        self->field_f0->vf3();
        self->field_f0 = nullptr;
    }
    if (arg != nullptr)
        self->field_f0 = Unk_3351b0(Unk_24bbbb8, arg->field_8, 0);
}
