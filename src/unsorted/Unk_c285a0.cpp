// Scope: common
//
// Dresses the model of the state in Unk_c28330.cpp once it is loaded: its targets are told of the
// player, those without an object of their own get the player's motion, and its effect starts
// again. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"
#include "unsorted/net_request/Unk_b1c660_Callable.h"

struct Unk_b4c060;
struct Unk_c285a0_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c285a0_Global, field_78, 0x78);
extern Unk_c285a0_Global* Unk_24ba5a8;
struct Unk_c285a0_Field {
    u8 _0[0x98];
    Unk_239a418_Ref<Unk_239a418> field_98;  // the player
    u8 _a0[0x70];
    Unk_239a418_Ref<Unk_239a418_Handle> field_110;
};
PKMN_OFFSET_ASSERT(Unk_c285a0_Field, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c285a0_Field, field_110, 0x110);
extern Unk_c285a0_Field* Unk_27d6158;

class Unk_b33500_Self : public Unk_239a418 {};
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
void Unk_b33760(const Unk_b33500_Self* self,
                Unk_239a418_Ref<Unk_239a418> model,
                Unk_239a418_Ref<Unk_239a418> object);

// Its type getter's parent is out of line.
struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};
// A target of the model: its owner's handle is at +0x68.
struct Unk_619060_0 : public Unk_239a418 {
    u8 _60[8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_619060_0, field_68, 0x68);
using Unk_c285a0_Callable = Unk_b1c660_Callable<void(Unk_619060_0*)>;

class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }

    // Tells the callable of each of its targets.
    void Unk_ForEach(const Unk_c285a0_Callable& callback) {
        using Method = void (*)(Unk_27771c8*, const Unk_c285a0_Callable&);
        (*reinterpret_cast<Method**>(this))[0x100 / 8](this, callback);
    }
};
class Unk_23dc388;
class Unk_23dc5b8 : public Unk_239a418 {};
class Unk_23e1050;
class Unk_23c1b18 : public Unk_239a418 {};
extern template Unk_239a418_Ref<Unk_23dc5b8> Unk_Lock<Unk_23dc5b8>(Unk_239a418_Handle*);
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>&);
extern template Unk_23dc388* Unk_59bee0<Unk_23dc388>(Unk_27771c8*,
                                                     const Unk_59bee0_Tag<Unk_23dc388>&);
extern template Unk_23e1050* Unk_59bee0<Unk_23e1050>(Unk_27771c8*,
                                                     const Unk_59bee0_Tag<Unk_23e1050>&);
template <class T>
void Unk_b94360(void* owner, void* tag);
extern template void Unk_b94360<Unk_23e1050>(void*, void*);

void Unk_ed2fe0(u64 object, u64 target);
Unk_239a418_Ref<Unk_239a418> Unk_c51540(void* target, void* motion, u32);
void Unk_6194a0(Unk_619060_0* target, u32 value);
Unk_23e1050* Unk_c298c0(void* maker, void* allocator, void* player, void* model);
void Unk_5d99d0(Unk_239a418* self, const Unk_239a418_Ref<Unk_23c1b18>& child);

#pragma GCC visibility push(hidden)
struct Unk_c28fb0;
struct Unk_c28fc0;
void Unk_c28f80(void*, void*);
void Unk_c28fa0_update();
void Unk_c28fb0_set(const Unk_c28fb0*, Unk_c28fb0*);
void Unk_c28fc0_set(const Unk_c28fc0*, Unk_c28fc0*);
#pragma GCC visibility pop

struct Unk_c285a0_State {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_27771c8> field_90;
};
PKMN_OFFSET_ASSERT(Unk_c285a0_State, field_90, 0x90);

// What the callback adds a target to.
struct Unk_c285a0_Capture {
    u8* field_0;
    Unk_619060_0** field_8;
};

// A temporary, handed over by address.
template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_TakeRef(Unk_239a418_Ref<Unk_239a418_Handle>&& ref) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(ref.Release());
    return result;
}
template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref2<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(handle.m_ptr);
}
template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(handle.m_ptr);
}
inline Unk_239a418_Ref2<Unk_239a418> Unk_Player() {
    return Unk_239a418_Ref2<Unk_239a418>(Unk_27d6158->field_98);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_HandleOf(const Unk_239a418_Ref2<Unk_239a418>& object) {
    return Unk_TakeRef(Unk_239a418_Ref<Unk_239a418_Handle>(object.m_ptr->m_handle));
}
inline void Unk_Tell(const Unk_239a418_Ref2<Unk_239a418>& player, Unk_619060_0* target) {
    if (player.m_ptr == nullptr) {
        Unk_ed2fe0(0, reinterpret_cast<u64>(target));
        return;
    }
    Unk_ed2fe0(reinterpret_cast<u64>(player.m_ptr), reinterpret_cast<u64>(target));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_Join(Unk_239a418_Ref<Unk_239a418> target,
                                             Unk_239a418_Ref<Unk_239a418> motion) {
    return Unk_c51540(&target, &motion, 1);
}

inline Unk_239a418_Ref<Unk_23c1b18> Unk_Hold(Unk_23e1050* effect) {
    Unk_239a418_Ref<Unk_23c1b18> ref(reinterpret_cast<Unk_23c1b18*>(effect));
    Unk_239a418_Ref<Unk_23c1b18> result;
    result.m_ptr = ref.Release();
    return result;
}

inline Unk_23e1050* Unk_Make(Unk_27771c8* model, Unk_239a418_Ref<Unk_239a418> player, void* ref) {
    return Unk_c298c0(Unk_AddressOf(Unk_New()), reinterpret_cast<void**>(model)[1], &player, ref);
}
// 0x7100c285a0
void Unk_c285a0(void* a0) {
    Unk_c285a0_State* self = static_cast<Unk_c285a0_State*>(a0);
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_b33760(system.m_ptr, Unk_TakeRef(self->field_90.m_ptr->vf2()), Unk_HandleOf(Unk_Player()));
    Unk_619060_0* targets[32];
    u8 count = 0;
    self->field_90.m_ptr->Unk_ForEach(Unk_c285a0_Callable(Unk_c285a0_Capture{&count, targets},
                                                          Unk_c28f80, Unk_c28fa0_update,
                                                          Unk_c28fb0_set, Unk_c28fc0_set));
    for (u64 i = 0; i < count; ++i) {
        Unk_619060_0* target = targets[i];
        Unk_Tell(Unk_Player(), target);
        Unk_239a418_Ref<Unk_27771c8> owner = Unk_LockRef<Unk_27771c8>(target->field_68);
        if (Unk_59bee0(owner.m_ptr, Unk_59bee0_Tag<Unk_23dc388>()) == nullptr) {
            Unk_Join(Unk_239a418_Ref<Unk_239a418>(target),
                     reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&&>(
                         static_cast<Unk_239a418_Ref<Unk_23dc5b8>&&>(Unk_LockRef<Unk_23dc5b8>(
                             Unk_239a418_Ref2<Unk_239a418_Handle>(Unk_27d6158->field_110)))));
            Unk_6194a0(target, 1);
        }
    }
    if (Unk_59bee0(self->field_90.m_ptr, Unk_59bee0_Tag<Unk_23e1050>()) != nullptr) {
        Unk_b94360<Unk_23e1050>(self->field_90.m_ptr, Unk_AddressOf(Unk_59bee0_Tag<Unk_23e1050>()));
        Unk_27771c8* model = self->field_90.m_ptr;
        Unk_5d99d0(model, Unk_Hold(Unk_Make(model, Unk_27d6158->field_98, &self->field_90)));
    }
}
