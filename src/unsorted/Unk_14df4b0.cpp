// Scope: common
//
// Two things the scene's object is told of through a handle: another object, and the two
// matrices of a view. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_608660.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

struct Unk_14df4b0_Matrices {
    Unk_608660_Matrix field_0;
    Unk_608660_Matrix field_40;
};
static_assert(sizeof(Unk_14df4b0_Matrices) == 0x80, "Unk_14df4b0_Matrices");

class Unk_23f3138 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x71014e0b90

    Unk_14df4b0_Matrices field_60;
    u8 _e0[0x10];
    void* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_23f3138, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_f0, 0xf0);

class Unk_23f31e8 : public Unk_239a418 {
public:
    u8 _60[0x2c8 - 0x60];
    Unk_239a418* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_23f31e8, field_2c8, 0x2c8);

struct Unk_14df4b0_Self {
    u8 _0[0x18];
    Unk_239a418_Ref2<Unk_239a418_Handle> field_18;
};
PKMN_OFFSET_ASSERT(Unk_14df4b0_Self, field_18, 0x18);

Unk_239a418_Ref<Unk_23f31e8> Unk_14df180(void* handle);
void Unk_e69010(void* self, void* handle);

namespace {
inline bool Unk_IsAlive(const Unk_239a418_Ref2<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load() != 0;
}
inline Unk_23f3138* Unk_SceneOf(Unk_239a418* object) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle;
    handle = object->vf2();
    Unk_239a418_Handle* p = handle.m_ptr;
    if (p == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    return Unk_DynamicCast<Unk_23f3138>(reinterpret_cast<Unk_239a498*>(p->field_60));
}
inline Unk_23f3138* Unk_SceneOf(const Unk_239a418_Ref<Unk_23f31e8>& owner) {
    Unk_23f3138* scene = Unk_SceneOf(owner.m_ptr->field_2c8);
    if (scene == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    return scene;
}
}  // namespace

// 0x71014df4b0
void Unk_14df4b0(Unk_14df4b0_Self* self, const Unk_14df4b0_Matrices* matrices) {
    if (Unk_IsAlive(self->field_18)) {
        Unk_14df4b0_Matrices copy = {matrices->field_0, matrices->field_40};
        Unk_239a418_Ref<Unk_23f31e8> owner = Unk_14df180(&self->field_18);
        Unk_SceneOf(owner)->field_60 = copy;
    }
}

// 0x71014df660
void Unk_14df660(Unk_14df4b0_Self* self, const Unk_239a418_Ref2<Unk_239a418_Handle>* other) {
    Unk_239a418_Ref<Unk_23f31e8> owner = Unk_14df180(&self->field_18);
    if (owner.m_ptr != nullptr && Unk_IsAlive(*other)) {
        Unk_239a418_Ref2<Unk_239a418_Handle> handle;
        handle = *other;
        Unk_e69010(Unk_SceneOf(owner)->field_f0, &handle);
    }
}
