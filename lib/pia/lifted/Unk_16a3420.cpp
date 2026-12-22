// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_245b808 : nn::pia::common::StepSequenceJob {
    ~Unk_245b808();
    Unk_245b808();
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    u64 field_70;
    bool field_78;
};
PKMN_OFFSET_ASSERT(Unk_245b808, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245b808, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245b808, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_245b808, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_245b808, field_78, 0x78);
struct Unk_16a7c10_Self_90;
struct Unk_16a7c10_Self {
    u64 _0[0x12];
    Unk_16a7c10_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_16a7c10_Self, field_90, 0x90);
struct Unk_16a7c10_Self_90 {
    u64 _0[0x9];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16a7c10_Self_90, field_48, 0x48);
struct Unk_245c0b8 : nn::pia::common::StepSequenceJob {
    ~Unk_245c0b8();
    Unk_245c0b8();
    u64 field_58;
    u32 field_60;
    bool field_64;
};
PKMN_OFFSET_ASSERT(Unk_245c0b8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245c0b8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245c0b8, field_64, 0x64);
extern u64 Unk_27fb2d8;
extern u16 Unk_27fb2e8;
u64 Unk_16c1bb0(void*);
extern u64 Unk_27fc2d8;
u64* Unk_165c6b0();
extern u64 Unk_27fb2f0;

// 0x71016a3420
Unk_245b808::Unk_245b808() : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
    field_60 = 0x1388;
    field_68 = 0;
    field_70 = 0;
    field_78 = false;
}

// 0x71016a4440
nn::pia::Unk_165e060 Unk_16a4440(void* a0) {
    u16* self = static_cast<u16*>(a0);
    if (Unk_27fb2d8 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_27fb2e8 = *self;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016a7c10
u64 Unk_16a7c10(void* a0) {
    Unk_16a7c10_Self* self = static_cast<Unk_16a7c10_Self*>(a0);
    if (Unk_27fc2d8 == 0) {
        return static_cast<u64>(-3);
    }
    Unk_16a7c10_Self_90* p0 = self->field_90;
    if (p0 == nullptr) {
        return static_cast<u64>(-2);
    }
    return Unk_16c1bb0(p0->field_48);
}

// 0x71016b5430
Unk_245c0b8::Unk_245c0b8() : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
    field_64 = false;
    field_60 = 0x3e8;
}

// 0x71016c11d0
void Unk_16c11d0() {
    Unk_27fb2f0 = *Unk_165c6b0() * 0x1f4;
}
