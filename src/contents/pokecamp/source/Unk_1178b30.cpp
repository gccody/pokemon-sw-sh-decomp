// Scope: common
// What an Unk_b33500 (the program's object keeps what gives it) makes for the
// owner of a component. Placeholder names: rename once the classes are known.
#include <utility>

#include <types.h>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

struct Unk_b4c060;
class Unk_b33500_Self : public Unk_239a418 {};
struct Unk_1178b30_Program {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1178b30_Program, field_78, 0x78);
extern Unk_1178b30_Program* Unk_24ba5a8;

struct Unk_1178b30_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_1178b30_Self, field_68, 0x68);

Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
Unk_239a418_Ref<Unk_239a418> Unk_b33c60(const Unk_b33500_Self* self,
                                        Unk_239a418_Ref<Unk_239a418> owner);

// The object of a weak reference as a T, if it's still there and is one.
template <class T>
inline T* Unk_1178b30_Get(const Unk_239a418_Ref<Unk_239a418_Handle>& ref) {
    Unk_239a418_Handle* handle = ref.m_ptr;
    if (handle == nullptr)
        return nullptr;
    Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(handle->field_60);
    if (interface == nullptr)
        return nullptr;
    if (!Unk_IsKind<T>(interface->vf_type()))
        return nullptr;
    return static_cast<T*>(interface);
}

// A handle's reference taken over as one of the class that Unk_b33c60 declares.
inline Unk_239a418_Ref<Unk_239a418> Unk_1178b30_Take(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) {
    Unk_239a418_Ref<Unk_239a418> ref;
    ref.m_ptr = reinterpret_cast<Unk_239a418*>(handle.m_ptr);
    handle.m_ptr = nullptr;
    return ref;
}

// 0x7101178b30
Unk_239a418_Ref<Unk_239a418> Unk_1178b30(void* a0) {
    Unk_1178b30_Self* self = static_cast<Unk_1178b30_Self*>(a0);
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    return Unk_b33c60(system.m_ptr,
                      Unk_1178b30_Take(Unk_1178b30_Get<Unk_27771c8>(self->field_68)->vf2()));
}
