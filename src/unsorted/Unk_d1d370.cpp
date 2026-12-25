// Scope: common
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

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

bool Unk_d1d920(void* type);
float32x4_t Unk_d3c370(void* object, f32 value);

class Unk_23e9f78 : public Unk_239a418 {};

struct Unk_d1d370_Self {
    u8 _0[0x88];
    Unk_239a418_Handle* field_88;
};
PKMN_OFFSET_ASSERT(Unk_d1d370_Self, field_88, 0x88);

inline Unk_239a418_Ref<Unk_23e9f78> Unk_d1d370_Lock(Unk_239a418_Handle* handle) {
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_23e9f78>();
    do {
        if (!Unk_d1d920(const_cast<void*>(static_cast<const void*>(handle->field_58))))
            return Unk_239a418_Ref<Unk_23e9f78>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_23e9f78> result;
            result.m_ptr =
                static_cast<Unk_23e9f78*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_23e9f78>();
}

// 0x7100d1d370
float32x4_t Unk_d1d370(void* a0, f32 a1) {
    Unk_d1d370_Self* self = static_cast<Unk_d1d370_Self*>(a0);
    Unk_239a418_Ref<Unk_23e9f78> object = self->field_88 != nullptr
                                              ? Unk_d1d370_Lock(self->field_88)
                                              : Unk_239a418_Ref<Unk_23e9f78>();
    if (object.m_ptr == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    return Unk_d3c370(object.m_ptr, a1);
}
