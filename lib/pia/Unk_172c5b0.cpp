// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
struct Unk_1734ab0;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct nn::pia::common::Unk_1655760 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    bool Unk_16559c0();
};
struct Unk_172c5b0_Self {
    u64 _0[0x2];
    nn::pia::common::Unk_1655760* field_10;
    u8 _18[0x58];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_172c5b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_172c5b0_Self, field_70, 0x70);
u8 Unk_1733fe0(void*);
u8 Unk_17346a0(void*);
void Unk_1734ab0_call(Unk_1734ab0*);
void Unk_172c670(Unk_27fc0a8_type*, u32, u32, nn::pia::Unk_165e060);

// 0x710172c5b0
void Unk_172c5b0(void* a0, u32 a1, u32 a2, nn::pia::Unk_165e060 a3) {
    Unk_172c5b0_Self* self = static_cast<Unk_172c5b0_Self*>(a0);
    if (self->field_10->Unk_16559c0()) {
        u8 v0;
        if (self->field_70 != 0) {
            v0 = Unk_1733fe0(self->field_10);
        } else {
            v0 = Unk_17346a0(self->field_10);
        }
        u32 v1 = v0;
        if (v1 == 1) {
            Unk_1734ab0_call(reinterpret_cast<Unk_1734ab0*>(self->field_10));
        } else {
            if (v1 == 3) {
                self->field_10->vf2(0);
            }
        }
    }
    Unk_172c670(reinterpret_cast<Unk_27fc0a8_type*>(self), a1, a2, a3);
}
