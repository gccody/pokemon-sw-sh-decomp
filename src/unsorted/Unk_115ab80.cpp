// Scope: common

#include <utility>
#include <vector>

#include <types.h>

#include <nn/os.h>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"

// Two lists of handles an object keeps, and the owners of the objects behind
// them.

struct Unk_1137070;
struct Unk_11364d0_Self;
struct Unk_1139f10_Self;
struct Unk_2419c38;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg {};
Unk_2419c38* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);
void Unk_1137070_call(Unk_1137070* self);
bool Unk_1136390(Unk_11364d0_Self* self);
bool Unk_1139e90(Unk_1139f10_Self* self);
void Unk_1136f70(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_239a418>& object);
void Unk_1137010(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_239a418>& object);

// An id: its first word, the second zero.
struct Unk_241c218_Pair {
    u64 field_0;
    u64 field_8;
};
bool Unk_1160e20(Unk_239a418* self, const Unk_241c218_Pair& id, u32 arg);

class Unk_241b378 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
extern template Unk_239a418_Ref<Unk_241b378> Unk_Lock<Unk_241b378>(Unk_239a418_Handle*);
class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<Unk_27771c8> Unk_115f830(Unk_239a418* self);

using Unk_115ab80_List = std::vector<Unk_239a418_Ref2<Unk_239a418_Handle>,
                                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_239a418_Handle>>>;

class Unk_27e9f48 : public Unk_239a418 {
public:
    u64 field_60;
    Unk_239a418_Ref2<Unk_239a418_Handle> field_68;
    u8 _70[0x2d0];
    Unk_115ab80_List field_340;
    u8 _368[0x370 - 0x340 - sizeof(Unk_115ab80_List)];
    Unk_115ab80_List field_370;
    u8 _398[0x3d0 - 0x370 - sizeof(Unk_115ab80_List)];
    Unk_2399590_Lock field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_27e9f48, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_27e9f48, field_340, 0x340);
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

// The factory of an Unk_241b378 (0x710115ea70, Unk_New::Create): the object
// it belongs to and its owner.
Unk_241b378* Unk_115ea70(void*, void* allocator, void* object, void* owner);
inline Unk_241b378* Unk_115ade0_Make(Unk_New&& f,
                                     void* a,
                                     Unk_239a418_Ref<Unk_27771c8>&& r,
                                     const Unk_239a418_Ref<Unk_27771c8>& o) {
    return Unk_115ea70(&f, a, &r, const_cast<Unk_239a418_Ref<Unk_27771c8>*>(&o));
}

// Unk_LockHandle with the lock inline.
template <class T>
inline Unk_239a418_Ref<T> Unk_115ade0_Lock(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<T>();
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind<T>(static_cast<const Unk_239a418_Type*>(handle->field_58)))
            return Unk_239a418_Ref<T>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<T> result;
            result.m_ptr = static_cast<T*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}

// The same handle as the other kind of reference.
inline Unk_239a418_Ref2<Unk_239a418_Handle> Unk_115ade0_Take(
    Unk_239a418_Ref<Unk_239a418_Handle>&& h) {
    Unk_239a418_Ref2<Unk_239a418_Handle> r;
    r.m_ptr = h.Release();
    return r;
}

// The owner's part of a type.
inline Unk_2419c38* Unk_115ade0_Part(Unk_27771c8* owner) {
    return Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(owner), Unk_bf05e0_Arg());
}
inline Unk_241c218_Pair Unk_115ade0_Id(u64 value) {
    Unk_241c218_Pair id;
    id.field_0 = value;
    id.field_8 = 0;
    return id;
}

// Whether a handle still leads to an object.
inline bool Unk_Alive(const Unk_239a418_Ref2<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load() != 0;
}
// Lets the first object that may go when there are two or more, then drops the
// handles at +0x370 whose object is gone. With at most one left, a new
// object is made for the owner. Returns whether it was.
// 0x710115ade0
bool Unk_115ade0(Unk_27e9f48* self, Unk_239a418_Ref<Unk_27771c8> owner) {
    Unk_115ab80_Guard guard(self->field_3d0);
    Unk_2419c38* part = Unk_115ade0_Part(owner.m_ptr);
    if (part == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    if (self->field_370.size() >= 2) {
        for (auto& slot : self->field_370) {
            {
                Unk_239a418_Ref<Unk_241b378> object = Unk_LockHandle<Unk_241b378>(slot.m_ptr);
                if (object.m_ptr != nullptr) {
                    Unk_2419c38* other = Unk_115ade0_Part(Unk_115f830(object.m_ptr).m_ptr);
                    if (Unk_1139e90(reinterpret_cast<Unk_1139f10_Self*>(other)) ||
                        Unk_1136390(reinterpret_cast<Unk_11364d0_Self*>(other)))
                        continue;
                    Unk_1137070_call(reinterpret_cast<Unk_1137070*>(other));
                    Unk_1160e20(reinterpret_cast<Unk_239a418*>(other),
                                Unk_115ade0_Id(0x5d4ac55afe52e7c7), 0);
                }
            }
            {
                Unk_239a418_Handle* old = slot.Release();
                if (old != nullptr)
                    static_cast<Unk_239a458*>(old)->vf5();
            }
            break;
        }
    }
    u64 kept = 0;
    for (u64 i = 0; i < self->field_370.size(); ++i) {
        Unk_239a418_Ref2<Unk_239a418_Handle> handle = self->field_370[i];
        if (Unk_Alive(handle))
            Unk_Put(self->field_370[kept++], handle);
    }
    while (kept < self->field_370.size())
        self->field_370.pop_back();
    if (self->field_370.size() > 1)
        return false;
    Unk_239a418_Ref<Unk_241b378> made(Unk_115ade0_Make(
        Unk_New(), self->field_8, Unk_115ade0_Lock<Unk_27771c8>(self->field_68.m_ptr), owner));
    self->field_370.push_back(Unk_115ade0_Take(made.m_ptr->vf2()));
    Unk_1137010(reinterpret_cast<Unk_1139f10_Self*>(part),
                reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(made));
    return true;
}

// Drops the handles at +0x340 whose object is gone, the last one put in the
// place of each, and adds a new object for the owner.
// 0x710115a7e0
void Unk_115a7e0(Unk_27e9f48* self, const Unk_239a418_Ref<Unk_27771c8>& owner) {
    Unk_2419c38* part = Unk_115ade0_Part(owner.m_ptr);
    if (part == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    for (auto& slot : self->field_340) {
        if (!Unk_Alive(slot)) {
            const Unk_239a418_Ref2<Unk_239a418_Handle> last(
                static_cast<const Unk_115ab80_List&>(self->field_340).back());
            self->field_340.back() = static_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>&>(slot);
            slot = last;
        }
    }
    while (!self->field_340.empty() && !Unk_Alive(self->field_340.back()))
        self->field_340.pop_back();
    Unk_239a418_Ref<Unk_241b378> made(Unk_115ade0_Make(
        Unk_New(), self->field_8, Unk_115ade0_Lock<Unk_27771c8>(self->field_68.m_ptr), owner));
    self->field_340.push_back(Unk_115ade0_Take(made.m_ptr->vf2()));
    Unk_1136f70(reinterpret_cast<Unk_1139f10_Self*>(part),
                reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(made));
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
        if (Unk_Alive(handle))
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
