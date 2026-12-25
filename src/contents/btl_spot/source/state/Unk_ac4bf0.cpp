// Scope: common
// The battle spot's app: the state that comes next, by the hash of the name its
// state object holds. Placeholder names: rename once the classes are known.
#include "contents/common/framework.h"
#include "contents/common/next_state.h"

struct Unk_afb7c0;
u64 Unk_afb7c0_getField68(const Unk_afb7c0* self);

// The app's state object, as far as it's used here (Unk_b2a070_Callable.h).
class Unk_23cd4a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
// The states.
class Unk_23cdd28;
class Unk_23ce300;
class Unk_23cd628;
class Unk_23ce3d0;
class Unk_23ce640;
class Unk_23ce570;
class Unk_23ce4a0;
class Unk_23cd398;
class Unk_23ce230;
class Unk_23cdf58;
class Unk_23cd558;
class Unk_23cd948;
class Unk_23cd878;
class Unk_23cd6f8;
class Unk_23ce028;
class Unk_23ce160;
// What a handle refers to, as a T: null once it's gone or when it isn't one.
template <class T>
static inline T* Unk_ac4bf0_As(Unk_239a418_Handle* handle) {
    if (handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<T*>(object);
    return nullptr;
}
static inline Unk_23cd4a8* Unk_ac4bf0_State(Unk_NextState_App* app) {
    Unk_239a418_Ref<Unk_239a418> handle = Unk_OtherHandle(app);
    if (handle.m_ptr == nullptr)
        return nullptr;
    return Unk_ac4bf0_As<Unk_23cd4a8>(reinterpret_cast<Unk_239a418_Handle*>(handle.m_ptr));
}

// 0x7100ac4bf0
Unk_239a418_Ref<Unk_239a418> Unk_ac4bf0(Unk_NextState_App* app) {
    Unk_23cd4a8* state = Unk_ac4bf0_State(app);
    if (state == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    switch (static_cast<s64>(Unk_afb7c0_getField68(reinterpret_cast<const Unk_afb7c0*>(state)))) {
        case static_cast<s64>(0xc2e218ee9dee72d0):
            return Unk_Next<Unk_23cdd28>(app);
        case static_cast<s64>(0xd316666be3ecbc83):
            return Unk_Next<Unk_23ce300>(app);
        case static_cast<s64>(0xdb3043b95cd0f137):
            return Unk_Next<Unk_23cd628>(app);
        case static_cast<s64>(0xdfed3965cae51d7c):
            return Unk_Next<Unk_23ce3d0>(app);
        case static_cast<s64>(0xe589c7c71d779eba):
            return Unk_Next<Unk_23ce640>(app);
        case static_cast<s64>(0xf8fb075d19953731):
            return Unk_Next<Unk_23ce570>(app);
        case static_cast<s64>(0xfdc1de1c9fd41661):
            return Unk_Next<Unk_23ce4a0>(app);
        case static_cast<s64>(0x0fff0c63f2578549):
            return Unk_Next<Unk_23cd398>(app);
        case static_cast<s64>(0x14456c88b9d0b71f):
            return Unk_Next<Unk_23ce230>(app);
        case static_cast<s64>(0x1ab0a0be14c49920):
            return Unk_Next<Unk_23cdf58>(app);
        case static_cast<s64>(0x287e0561b6fa3ad9):
            return Unk_Next<Unk_23cd558>(app);
        case static_cast<s64>(0x47d2f9921091a81a):
            return Unk_Next<Unk_23cd948>(app);
        case static_cast<s64>(0x49e85cc4f825dcf5):
            return Unk_Next<Unk_23cd878>(app);
        case static_cast<s64>(0x6dec9288b828c922):
            return Unk_Next<Unk_23cd6f8>(app);
        case static_cast<s64>(0x7ab224fa50266c8c):
            return Unk_Next<Unk_23ce028>(app);
        case static_cast<s64>(0x7b89718d5ea03ff1):
            return Unk_Next<Unk_23ce160>(app);
        case static_cast<s64>(0xd014229b3b926d03):
#if 0 == 0
            return Unk_239a418_Ref<Unk_239a418>();
#elif 0 == 1
            return Unk_239a418_Ref<Unk_239a418>(nullptr);
#elif 0 == 2
            return {};
#else
            break;
        default:
            return Unk_239a418_Ref<Unk_239a418>();
#endif
    }
    return Unk_239a418_Ref<Unk_239a418>();
}
