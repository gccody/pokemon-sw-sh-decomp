// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { struct Unk_1653bb0_flags; namespace nex { struct NatProbeList; } } }
struct Unk_16ce020_Return {
    Unk_16ce020_Return() {}
    Unk_16ce020_Return(const Unk_16ce020_Return&);
};
struct nn::pia::nex::NatProbeList {
    void vf2(const nn::pia::Unk_1653bb0_flags&) const;
};
struct Unk_16d2610_Self {
    u64 _0[0x2f];
    u8 field_178[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d2610_Self, field_178, 0x178);
Unk_16ce020_Return Unk_16cac60(void*, u64, void*, void*);
void Unk_16cada0(void*);

// 0x71016ce020
Unk_16ce020_Return Unk_16ce020(void* a0, u64 a1, void* a2, void* a3) {
    return Unk_16cac60(a0, a1, a2, a3);
}

// 0x71016ce1e0
void Unk_16ce1e0(void* a0) {
    Unk_16cada0(a0);
}

// 0x71016ce780
void Unk_16ce780(void* a0) {
    Unk_16cada0(a0);
}

// 0x71016d2610
void Unk_16d2610(void* a0, const nn::pia::Unk_1653bb0_flags& a1) {
    Unk_16d2610_Self* self = static_cast<Unk_16d2610_Self*>(a0);
    reinterpret_cast<nn::pia::nex::NatProbeList*>(self->field_178)->nn::pia::nex::NatProbeList::vf2(a1);
}
