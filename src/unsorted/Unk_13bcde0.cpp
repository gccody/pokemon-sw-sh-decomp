// Scope: common
#include "gflib3/Unk_Lock.h"

namespace nn {
namespace util {
namespace detail {
extern const f32 FloatPi;
extern const f32 FloatDegree180;
}  // namespace detail
}  // namespace util
}  // namespace nn
class Unk_23de150 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23e4008 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
    u8 _60[0x360];
    f32 field_3c0;
    f32 field_3c4;
};

struct Unk_13bcde0_Event {
    u64 field_0;
    f64 field_8;
};
struct Unk_27d6178_Data {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418_Handle> field_58;
    Unk_239a418_Ref<Unk_239a418_Handle> field_60;
};
extern Unk_27d6178_Data* Unk_27d6178;
inline f32 Unk_Radians(f32 degrees) {
    return nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * degrees;
}

// 0x71013bcde0
u64 Unk_13bcde0(void*, void* a1) {
    const Unk_13bcde0_Event* event = static_cast<const Unk_13bcde0_Event*>(a1);
    if (Unk_27d6178 == nullptr)
        return 0;
    const Unk_239a418_Ref<Unk_239a418_Handle>& weak = Unk_27d6178->field_58;
    if (weak.m_ptr == nullptr)
        return 0;
    Unk_239a418_Ref<Unk_239a418_Handle> handle(weak);
    u64 result = 0;
    if (handle.m_ptr->field_54.load(std::memory_order_acquire) != 0) {
        Unk_Lock<Unk_23e4008>(handle.m_ptr).m_ptr->field_3c4 =
            static_cast<f32>(event->field_8) *
            (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180);
        result = 1;
    }
    return result;
}
