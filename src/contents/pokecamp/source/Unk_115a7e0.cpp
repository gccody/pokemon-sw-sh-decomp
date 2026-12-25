// Scope: common
//
// Adds an object to the camp's (0x710115a7e0): the ones that are gone are taken out of the list
// first. Placeholder names: rename once the classes are known.
#include <types.h>

#include <vector>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

class Unk_bc6eb0;
class Unk_2419c38;
struct Unk_bf05e0_Arg {};
Unk_2419c38* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);

struct Unk_1139f10_Self;
void Unk_1136f70(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_239a418>& object);

// Makes what ties an object to its owner.
struct Unk_241b378;
Unk_241b378* Unk_115ea70(void* self, void* allocator, void* owner, void* object);

// What the list's references are to: the objects' handles.
struct Unk_115eba0 : Unk_239a418 {};

struct Unk_115a7e0_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x58];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[0x2d0];
    std::vector<Unk_239a418_Ref2<Unk_115eba0>, Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_115eba0>>>
        field_340;
};
PKMN_OFFSET_ASSERT(Unk_115a7e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_115a7e0_Self, field_340, 0x340);

namespace {

// Whether the object of a handle is gone.
inline bool Unk_IsGone(const Unk_239a418_Ref2<Unk_115eba0>& handle) {
    return handle.m_ptr == nullptr || reinterpret_cast<const Unk_239a418_Handle*>(handle.m_ptr)
                                              ->field_54.load(std::memory_order_acquire) == 0;
}

// A handle, as the list keeps it.
inline Unk_239a418_Ref2<Unk_115eba0> Unk_Entry(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) {
    Unk_239a418_Ref2<Unk_115eba0> result;
    result.m_ptr = reinterpret_cast<Unk_115eba0*>(handle.Release());
    return result;
}

template <class T>
inline Unk_239a418_Ref<T> Unk_LockHandle(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}

}  // namespace

// 0x710115a7e0
void Unk_115a7e0(void* camp, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_115a7e0_Self* self = static_cast<Unk_115a7e0_Self*>(camp);
    Unk_2419c38* child = Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(object.m_ptr), Unk_bf05e0_Arg());
    if (child == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    auto& list = self->field_340;
    for (auto& handle : list) {
        if (Unk_IsGone(handle)) {
            Unk_239a418_Ref2<Unk_115eba0> last = list.back();
            list.back() = handle;
            handle = last;
        }
    }
    while (!list.empty() && Unk_IsGone(list.back()))
        list.pop_back();
    Unk_239a418_Ref<Unk_239a418> tie(reinterpret_cast<Unk_239a418*>(
        Unk_115ea70(Unk_AddressOf(Unk_New()), self->field_8,
                    Unk_AddressOf(Unk_LockHandle<Unk_27771c8>(self->field_68)), &object)));
    list.push_back(Unk_Entry(tie.m_ptr->vf2()));
    Unk_1136f70(reinterpret_cast<Unk_1139f10_Self*>(child), tie);
}
