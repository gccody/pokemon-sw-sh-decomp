// Scope: common
// Unk_23e99f0's step (src/unsorted/Unk_d3aae0.h): its state on the way to its
// target, given to the object its handle locks to. Placeholder names: rename
// once the classes are known.
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_d3aae0.h"

// The easing functions by kind.
extern f32 (*Unk_23c1e98[])(f32);

// Locked out of line (src/unsorted/locks/Unk_d39a10.cpp).
class Unk_23de150 : public Unk_239a418 {
public:
    u8 _60[0x3a0 - 0x60];
    Unk_ce9be0_Value field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_23de150, field_3a0, 0x3a0);

template <class T>
inline const T& Unk_Clamp(const T& value, const T& min, const T& max) {
    return value < min ? min : max < value ? max : value;
}

// 0x7100d39db0
void Unk_23e99f0::vf10() {
    Unk_d39c60_Target value = field_a0;
    if (vf14()) {
        field_e0 += field_a0.field_3c;
        field_e0 = Unk_Clamp(field_e0, 0.0f, 1.0f);
        f32 rate;
        if (field_a0.field_38 == -1 || (rate = Unk_23c1e98[field_a0.field_38](field_e0)) >= 1.0f)
            field_a0.field_38 = -1;
        else
            static_cast<Unk_ce9be0_Value&>(value) = Unk_ce9be0(field_60, field_a0, rate);
    }
    Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(field_58.m_ptr);
    if (handle != nullptr && handle->field_54.load(std::memory_order_acquire) != 0) {
        Unk_239a418_Ref<Unk_23de150> object =
            Unk_LockHandle<Unk_23de150>(reinterpret_cast<Unk_239a418_Handle*>(field_58.m_ptr));
        object.m_ptr->field_3a0 = value;
    }
}
