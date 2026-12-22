// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16548b0;
struct Unk_16cbc90_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
};
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_16cbc90_Self_60;
struct Unk_16cbc90_Self {
    u64 _0[0xb];
    Unk_1655080* field_58;
    Unk_16cbc90_Self_60* field_60;
    Unk_16cbc90_Self_68* field_68;
    u8 _70[0x20];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_16cbc90_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16cbc90_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16cbc90_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16cbc90_Self, field_90, 0x90);
struct Unk_16cbc90_Self_60 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16cbc90_Self_60, field_28, 0x28);
struct Unk_16c4110_Result {
    u8 _0[0x2];
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_16c4110_Result, field_2, 0x2);
Unk_16c4110_Result* Unk_16c4110_get();
void* Unk_16540f0_get();
void Unk_16548b0_set(Unk_16548b0*, bool);

// 0x71016cbc90
bool Unk_16cbc90(void* a0) {
    Unk_16cbc90_Self* self = static_cast<Unk_16cbc90_Self*>(a0);
    Unk_16cbc90_Self_60* p0 = self->field_60;
    if (p0 != nullptr && p0->field_28 != 0) {
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
    } else {
        if (self->field_90 != 0) {
            self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0x6434>());
        } else {
            if (!self->field_68->vf7()) {
                self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0x6434>());
            } else {
                u8 v0 = Unk_16c4110_get()->field_2;
                Unk_1655080* p1 = self->field_58;
                if (v0 != 0) {
                    p1->Unk_1655220(nn::pia::Unk_165e060Value<0x6434>());
                } else {
                    p1->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
                }
            }
        }
    }
    self->field_68->vf2();
    self->field_68 = nullptr;
    if (Unk_16540f0_get() == nullptr) {
        return true;
    }
    Unk_16548b0_set(static_cast<Unk_16548b0*>(Unk_16540f0_get()), false);
    return true;
}
