// Scope: common
//
// The object at the end of what a battle scene's object leads to, by its state (+0x4c0): in one
// locked from a weak reference, in the other kept, or else found by a callable handed to the object
// that is looked up. Placeholder names: rename once the classes are known.
#include <functional>
#include <new>

#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"

struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
template <class T>
bool Unk_61a530(Unk_239a498* object);

// The class of the object looked up.
class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }

    // The object as a T, or null when it isn't one: its type is asked through its +0x50 interface.
    template <class T>
    T* Unk_Cast() {
        return Unk_61a530<T>(this) ? static_cast<T*>(this) : nullptr;
    }
};
// The type test of this one is out of line (0x7100987040).
class Unk_23d2018 : public Unk_23cf990 {};
extern template bool Unk_61a530<Unk_23d2018>(Unk_239a498* object);

// The class of what is returned.
class Unk_23f7d18 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

struct Unk_982c50_Scene {
    u8 _0[0x528];
    Unk_239a418_Ref<Unk_239a418> field_528;
};
PKMN_OFFSET_ASSERT(Unk_982c50_Scene, field_528, 0x528);
struct Unk_982c50_Self {
    u8 _0[0x3b0];
    Unk_982c50_Scene* field_3b0;
    u8 _3b8[0x4c0 - 0x3b8];
    u32 field_4c0;
    u8 _4c4[0x500 - 0x4c4];
    Unk_239a418_Ref<Unk_239a418> field_500;
    u8 _508[0x558 - 0x508];
    Unk_23f7d18* field_558;
};
PKMN_OFFSET_ASSERT(Unk_982c50_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_982c50_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_982c50_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_982c50_Self, field_558, 0x558);

struct Unk_b33500_Self;
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33c60(const Unk_b33500_Self*,
                                               Unk_239a418_Ref<Unk_239a418>);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b8c9e0(void*);
void Unk_b46720(void*, u64);

// The object a handle counts, as a T, or null when there's none or it isn't one.
template <class T>
inline T* Unk_982c50_As(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr || handle.m_ptr->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    return Unk_IsKind<T>(object->vf_type()) ? static_cast<T*>(object) : nullptr;
}
inline const Unk_b33500_Self* Unk_982c50_System(const Unk_239a418_Ref<Unk_239a418>& system) {
    return reinterpret_cast<const Unk_b33500_Self*>(system.m_ptr);
}
inline bool Unk_982c50_IsAlive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

// The storage of a std::function: the closure (libc++'s __func, whose vtable is this file's own, so
// hidden) with what it captures, and the pointer to it.
struct alignas(16) Unk_982c50_Function {
    u64 field_0;
    Unk_23f7d18** field_8;
    u64 field_10;
    u64 field_18;
    void* field_20;
};
static_assert(sizeof(Unk_982c50_Function) == sizeof(std::function<void()>), "Unk_982c50_Function");
struct __attribute__((visibility("hidden"))) Unk_23c2160 {
    virtual ~Unk_23c2160();
    Unk_23c2160() {}
};

// 0x7100982c50
void* Unk_982c50(void* a0) {
    Unk_982c50_Self* self = static_cast<Unk_982c50_Self*>(a0);
    if (self->field_4c0 == 2) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle =
            Unk_b33c60(Unk_982c50_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
                       self->field_500);
        Unk_23d2018* object =
            Unk_LockHandle<Unk_23cf990>(handle.m_ptr).m_ptr->Unk_Cast<Unk_23d2018>();
        if (object != nullptr) {
            Unk_239a418_Ref<Unk_239a418_Handle> found = Unk_b8c9e0(object);
            if (Unk_982c50_IsAlive(found))
                return Unk_LockHandle<Unk_23f7d18>(found.m_ptr).m_ptr;
        }
    } else if (self->field_4c0 == 1) {
        if (self->field_558 != nullptr)
            return self->field_558;
        Unk_23cf990* object;
        {
            Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
            object =
                Unk_982c50_As<Unk_23cf990>(Unk_b33c60(Unk_982c50_System(owner), self->field_500));
        }
        if (object != nullptr) {
            Unk_23f7d18* found = nullptr;
            Unk_982c50_Function function;
            new (&function) Unk_23c2160;
            function.field_8 = &found;
            function.field_20 = &function;
            Unk_b46720(object, reinterpret_cast<u64>(&function));
            reinterpret_cast<std::function<void()>*>(&function)->~function();
            return found;
        }
    }
    return nullptr;
}
