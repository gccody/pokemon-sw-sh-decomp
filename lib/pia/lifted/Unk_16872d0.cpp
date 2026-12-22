// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { struct Unk_1652c70; } }
struct nn::pia::Unk_1652c70 {
    void operator=(const nn::pia::Unk_1652c70&);
};
struct Unk_16872d0_Self {
    u64 _0[0x1];
    u8 field_8[0x20];
    u16 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16872d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16872d0_Self, field_28, 0x28);

// 0x71016872d0
Unk_16872d0_Self* Unk_16872d0(void* a0, void* a1) {
    Unk_16872d0_Self* self = static_cast<Unk_16872d0_Self*>(a0);
    Unk_16872d0_Self* p1_ = static_cast<Unk_16872d0_Self*>(a1);
    if (self != p1_) {
        nn::pia::Unk_1652c70* p0 = reinterpret_cast<nn::pia::Unk_1652c70*>(p1_->field_8);
        reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_8)->operator=(*p0);
        self->field_28 = p1_->field_28;
        return self;
    }
    return self;
}
