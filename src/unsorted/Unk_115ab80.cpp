// Scope: common

#include <utility>
#include <vector>

#include <types.h>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"

// Two lists of handles an object keeps, and the owners of the objects behind
// them.

struct Unk_1137070;
struct Unk_2419c38;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg {};
Unk_2419c38* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);
void Unk_1137070_call(Unk_1137070* self);

class Unk_241b378 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
extern template Unk_239a418_Ref<Unk_241b378> Unk_Lock<Unk_241b378>(Unk_239a418_Handle*);
class Unk_27771c8 : public Unk_239a418 {};
Unk_239a418_Ref<Unk_27771c8> Unk_115f830(Unk_239a418* self);

using Unk_115ab80_List = std::vector<Unk_239a418_Ref2<Unk_239a418_Handle>,
                                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_239a418_Handle>>>;

class Unk_27e9f48 : public Unk_239a418 {
public:
    u8 _60[0x2e0];
    Unk_115ab80_List field_340;
    u8 _368[0x370 - 0x340 - sizeof(Unk_115ab80_List)];
    Unk_115ab80_List field_370;
    u8 _398[0x3d0 - 0x370 - sizeof(Unk_115ab80_List)];
    Unk_2399590_Lock field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_27e9f48, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_27e9f48, field_3d0, 0x3d0);

// Whether the callable takes the owner.
inline bool Unk_Accepts(Unk_23d4470_Callable& callable, const Unk_239a418_Ref<Unk_27771c8>& owner) {
    Unk_239a418_Ref2<Unk_27771c8> copy(owner);
    return reinterpret_cast<bool (*)(void*, Unk_239a418_Ref2<Unk_27771c8>&)>(callable.field_0)(
        callable.field_20, copy);
}

// The first owner in the list at +0x340 that the callable takes (any, when
// there's no callable).
// NON_MATCHING: the answer's test isn't repeated on the way where the owner was
// null (one `tbnz` short).
// 0x710115ab80
Unk_239a418_Ref<Unk_27771c8> Unk_115ab80(Unk_27e9f48* self, Unk_23d4470_Callable callable) {
    for (Unk_239a418_Ref2<Unk_239a418_Handle> handle : self->field_340) {
        Unk_239a418_Ref<Unk_241b378> object = Unk_LockHandle<Unk_241b378>(handle.m_ptr);
        if (object.m_ptr != nullptr) {
            if (callable.field_0 == 0 || Unk_Accepts(callable, Unk_115f830(object.m_ptr)))
                return Unk_115f830(object.m_ptr);
        }
    }
    return {};
}

// Holds the lock.
struct Unk_115ab80_Guard {
    explicit Unk_115ab80_Guard(Unk_2399590_Lock& lock) : m_lock(lock) { m_lock.Lock(); }
    ~Unk_115ab80_Guard() { m_lock.Unlock(); }
    Unk_2399590_Lock& m_lock;
};

// Puts a reference in another's place.
inline void Unk_Put(Unk_239a418_Ref2<Unk_239a418_Handle>& to,
                    Unk_239a418_Ref2<Unk_239a418_Handle> from) {
    std::swap(to.m_ptr, from.m_ptr);
}

// Tells the owner's part, then drops the handles at +0x370 whose object is gone.
// 0x710115b300
void Unk_115b300(Unk_27e9f48* self, Unk_239a418_Ref<Unk_27771c8> owner) {
    self->field_3d0.Lock();
    Unk_bf05e0_Arg arg;
    Unk_1137070_call(reinterpret_cast<Unk_1137070*>(
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(owner.m_ptr), arg)));
    u64 kept = 0;
    for (u64 i = 0; i < self->field_370.size(); ++i) {
        Unk_239a418_Ref2<Unk_239a418_Handle> handle = self->field_370[i];
        if (handle.m_ptr != nullptr && handle.m_ptr->field_54.load() != 0)
            Unk_Put(self->field_370[kept++], handle);
    }
    while (kept < self->field_370.size())
        self->field_370.pop_back();
    self->field_3d0.Unlock();
}

// Unk_115ab80 for the list at +0x370, with its lock held.
// NON_MATCHING: the answer's test isn't repeated on the way where the owner was
// null (one `tbnz` short).
// 0x710115b4a0
Unk_239a418_Ref<Unk_27771c8> Unk_115b4a0(Unk_27e9f48* self, Unk_23d4470_Callable callable) {
    Unk_115ab80_Guard guard(self->field_3d0);
    for (Unk_239a418_Ref2<Unk_239a418_Handle> handle : self->field_370) {
        Unk_239a418_Ref<Unk_241b378> object = Unk_LockHandle<Unk_241b378>(handle.m_ptr);
        if (object.m_ptr != nullptr) {
            if (callable.field_0 == 0 || Unk_Accepts(callable, Unk_115f830(object.m_ptr)))
                return Unk_115f830(object.m_ptr);
        }
    }
    return {};
}
