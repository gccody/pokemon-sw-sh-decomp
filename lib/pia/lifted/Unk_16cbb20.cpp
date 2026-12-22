// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16548b0;
struct Unk_1655080;
struct Unk_16cbb20_Self_60;
struct Unk_16cbb20_Self_68;
struct Unk_16cbb20_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    Unk_16cbb20_Self_60* field_60;
    Unk_16cbb20_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_16cbb20_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16cbb20_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16cbb20_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16cbb20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16cbb20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16cbb20_Self, field_68, 0x68);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
};
struct Unk_16cbb20_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_16cbb20_Self_60 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16cbb20_Self_60, field_28, 0x28);
void Unk_16cbc90(void*);
nn::pia::Unk_165e060 Unk_16caf10(void*);
void* Unk_16540f0_get();
void Unk_16548b0_set(Unk_16548b0*, bool);
void Unk_16cbe70(void*);

// 0x71016cbb20
u64 Unk_16cbb20(void* a0) {
    Unk_16cbb20_Self* self = static_cast<Unk_16cbb20_Self*>(a0);
    Unk_16cbb20_Self_60* p0 = self->field_60;
    if (p0 != nullptr && p0->field_28 != 0) {
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16cbc90));
        self->field_38 = 0;
        self->field_40 = "NatDetectionJob::StepComplete";
        return 6;
    }
    nn::pia::Unk_165e060 l0 = Unk_16caf10(self->field_68);
    if (l0.m_Value != 0) {
        self->field_58->Unk_1655220(l0);
        self->field_68->vf2();
        self->field_68 = nullptr;
        if (Unk_16540f0_get() == nullptr) {
            return 1;
        }
        Unk_16548b0_set(static_cast<Unk_16548b0*>(Unk_16540f0_get()), false);
        return 1;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16cbe70));
    self->field_38 = 0;
    self->field_40 = "NatDetectionJob::StepStart";
    return 0;
}
