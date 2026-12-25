// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_e7c1f0;

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// A value that's handed on by reference.
struct Unk_fa33e0_Arg {
    Unk_fa33e0_Arg(u64 value) : field_0(value) {}

    u64 field_0;
};

bool Unk_e7c1f0_check(const Unk_e7c1f0*);
Unk_239a418_Ref<Unk_239a418> Unk_fa2f30(void*);
Unk_239a418_Ref<Unk_239a418> Unk_fa33e0(void*, u64, const Unk_fa33e0_Arg&, void*);

struct Unk_fa2e40_Self {
    u8 _0[0x8];
    u64 field_8;
    void* field_10;
    u8 field_18[0x30];
    Unk_239a418_Ref<Unk_239a418> field_48;
};
PKMN_OFFSET_ASSERT(Unk_fa2e40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fa2e40_Self, field_48, 0x48);

static inline Unk_239a418_Ref<Unk_239a418> Unk_fa2e40_Make(void* maker,
                                                           u64 value,
                                                           const Unk_fa33e0_Arg& arg,
                                                           void* a3) {
    if (maker == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    return Unk_fa33e0(maker, value, arg, a3);
}

// Whether its object is ready; it's made if there's none yet.
// 0x7100fa2e40
bool Unk_fa2e40(void* a0) {
    Unk_fa2e40_Self* self = static_cast<Unk_fa2e40_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> object = Unk_fa2f30(&self->field_48);
    if (object.m_ptr == nullptr) {
        self->field_48 =
            Unk_fa2e40_Make(self->field_10, self->field_8, self->field_8, self->field_18);
        object = Unk_fa2f30(&self->field_48);
        if (object.m_ptr == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    return Unk_e7c1f0_check(reinterpret_cast<const Unk_e7c1f0*>(object.m_ptr));
}
