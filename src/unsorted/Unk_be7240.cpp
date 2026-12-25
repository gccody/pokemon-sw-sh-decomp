// Scope: common
// What a demo command's object shows, for the callables that set its colours,
// numbers and switches (src/unsorted/Unk_bd53c0.cpp): what the object's own
// command made (Unk_be7240), and the part of it that has the values
// (Unk_be7940). Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_c0caf0.h"
#include "unsorted/Unk_ee3500_Object.h"

// The type 0x71027d6950.
class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// A demo command on Unk_23d7e00 (vtable 0x71023d9058).
class Unk_23d9048 : public Unk_23d7e00 {};
// A demo command (vtable 0x71023d6a40) and the object it made.
class Unk_23d6a30 : public Unk_23d4470 {
public:
    u8 _348[0x490 - 0x348];
    Unk_239a418_Ref<Unk_239ca40> field_490;
};
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_490, 0x490);

extern template bool Unk_61a530<Unk_23d8e98>(Unk_239a498* object);
extern template bool Unk_61a530<Unk_23d8db0>(Unk_239a498* object);
extern template bool Unk_61a530<Unk_23d9048>(Unk_239a498* object);

inline Unk_239a498& Unk_InterfaceOf(Unk_239a418* object) {
    return *object;
}

// A demo's object: the commands it runs.
class Unk_bc7280 : public Unk_239a418 {
public:
    // The first of its commands that is a T, or null.
    template <class T>
    Unk_239a418_Ref<T> Unk_Find() {
        for (Unk_23d4470** it = field_100; it != field_100 + field_108; ++it) {
            if (Unk_61a530<T>(&Unk_InterfaceOf(*it))) {
                Unk_239a498& command = Unk_InterfaceOf(*it);
                if (!Unk_61a530<T>(&command))
                    return Unk_239a418_Ref<T>();
                return Unk_239a418_Ref<T>(&static_cast<T&>(command));
            }
        }
        return Unk_239a418_Ref<T>();
    }

    u8 _60[0x100 - 0x60];
    Unk_23d4470** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_bc7280, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bc7280, field_108, 0x108);

// Its first command that is an Unk_23d6a30, or an Unk_23d7e00 (Unk_Find's).
Unk_239a418_Ref<Unk_23d6a30> Unk_bcc370(void* object);
Unk_239a418_Ref<Unk_23d7e00> Unk_bcc4e0(void* object);
// The handle it keeps of its values' object.
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b48550(Unk_23cf990* self);
Unk_239a418_Ref<Unk_23cf990> Unk_be7240(void* command);

template <class T>
inline Unk_239a418_Ref<T> Unk_LockOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

inline Unk_bc7280* Unk_ObjectOf(const Unk_23d4470* command) {
    Unk_239a418_Handle* handle = command->field_90.m_ptr;
    Unk_239a418_Ref<Unk_23d9690> demo =
        handle != nullptr ? Unk_Lock<Unk_23d9690>(handle) : Unk_239a418_Ref<Unk_23d9690>();
    return reinterpret_cast<Unk_2771620_Map<s32, Unk_239a418_Ref<Unk_bc7280>>&>(
               demo.m_ptr->_f8)[command->field_60]
        .m_ptr;
}

// NON_MATCHING: the original computes the count's address of each command found
// again to drop the reference, here the one it was added through is kept (17
// instructions fewer: the ends of the first two aren't shared).
// 0x7100be7240
Unk_239a418_Ref<Unk_23cf990> Unk_be7240(void* a0) {
    const Unk_23d4470* self = static_cast<Unk_23d4470*>(a0);
    Unk_239a418_Ref<Unk_23d7e00> any = Unk_bcc4e0(Unk_ObjectOf(self));
    if (any.m_ptr != nullptr)
        return Unk_LockOf<Unk_23cf990>(any.m_ptr->vf9());
    Unk_239a418_Ref<Unk_23d8e98> first = Unk_ObjectOf(self)->Unk_Find<Unk_23d8e98>();
    if (first.m_ptr != nullptr)
        return Unk_LockOf<Unk_23cf990>(first.m_ptr->vf9());
    Unk_239a418_Ref<Unk_23d8db0> second = Unk_ObjectOf(self)->Unk_Find<Unk_23d8db0>();
    if (second.m_ptr != nullptr)
        return Unk_LockOf<Unk_23cf990>(second.m_ptr->vf9());
    Unk_239a418_Ref<Unk_23d9048> third = Unk_ObjectOf(self)->Unk_Find<Unk_23d9048>();
    if (third.m_ptr != nullptr)
        return Unk_LockOf<Unk_23cf990>(third.m_ptr->vf9());
    return Unk_239a418_Ref<Unk_23cf990>();
}

// 0x7100be7940
Unk_239a418_Ref<Unk_239ca40> Unk_be7940(void* a0) {
    const Unk_23d4470* self = static_cast<Unk_23d4470*>(a0);
    Unk_239a418_Ref<Unk_23d6a30> command = Unk_bcc370(Unk_ObjectOf(self));
    if (command.m_ptr != nullptr)
        return command.m_ptr->field_490;
    Unk_239a418_Ref<Unk_23cf990> object = Unk_be7240(a0);
    if (object.m_ptr != nullptr)
        return Unk_LockOf<Unk_239ca40>(Unk_b48550(object.m_ptr));
    return Unk_239a418_Ref<Unk_239ca40>();
}
