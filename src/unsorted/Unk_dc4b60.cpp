// Scope: common
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_Lock.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char* condition,
                            const char* function,
                            const char* file,
                            s32 line);
}
}  // namespace diag
}  // namespace nn

class Unk_23e9f78;
template <>
Unk_239a418_Ref<Unk_23e9f78> Unk_Lock<Unk_23e9f78>(Unk_239a418_Handle* handle);

float32x4_t Unk_d3c370(void* object, f32 value);

class Unk_23e9f78 : public Unk_239a418 {};

struct Unk_dc4b60_Self {
    u8 _0[0x88];
    Unk_239a418_Handle* field_88;
};
PKMN_OFFSET_ASSERT(Unk_dc4b60_Self, field_88, 0x88);

// 0x7100dc4b60
float32x4_t Unk_dc4b60(void* a0, f32 a1) {
    Unk_dc4b60_Self* self = static_cast<Unk_dc4b60_Self*>(a0);
    Unk_239a418_Ref<Unk_23e9f78> object = self->field_88 != nullptr
                                              ? Unk_Lock<Unk_23e9f78>(self->field_88)
                                              : Unk_239a418_Ref<Unk_23e9f78>();
    if (object.m_ptr == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    return Unk_d3c370(object.m_ptr, a1);
}
