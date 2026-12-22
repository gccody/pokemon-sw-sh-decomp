// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_170e160_Self_90 {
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
    virtual bool vf15();
};
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_170e160_Self {
    u64 _0[0xb];
    Unk_1655080* field_58;
    u32 field_60;
    u8 field_64[0x2c];
    Unk_170e160_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_170e160_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170e160_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170e160_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_170e160_Self, field_90, 0x90);
u32 Unk_172be20(void*);
extern void* Unk_27fc0a8;

// 0x710170e160
u32 Unk_170e160(void* a0) {
    Unk_170e160_Self* self = static_cast<Unk_170e160_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
        self->field_58 = nullptr;
        return 1;
    case 6:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
        self->field_58 = nullptr;
        return 1;
    case 7:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc420>());
        self->field_58 = nullptr;
        return 1;
    case 8:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc421>());
        self->field_58 = nullptr;
        return 1;
    default:
        if (self->field_90->vf15()) {
            u32 v0 = self->field_60;
            if (v0 == 3) {
                nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                self->field_58->Unk_1655220(l0);
                self->field_58 = nullptr;
                return 1;
            }
            if (v0 == 2) {
                self->field_58->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
                self->field_58 = nullptr;
                return 1;
            }
        }
        return 5;
    }
}
