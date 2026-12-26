#pragma once
// What the demo commands (src/unsorted/Unk_23d4470.h) and their callables get
// at by the command's handle and its key: the object its handle (+0x90) locks
// to, and the two that object's maps have for the command's +0x60. Placeholder
// names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/common/cast.h"
#include "unsorted/Unk_c00060.h"

// What the map at +0xf8 of what the handle locks to holds: a demo's object
// and the commands it runs (as src/unsorted/Unk_be7240.cpp has it).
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
    static Unk_239a498& Unk_InterfaceOf(Unk_239a418* object) { return *object; }

    u8 _60[0x100 - 0x60];
    Unk_23d4470** field_100;
    u64 field_108;
    u8 _110[0x10];
    float32x4_t field_120;
    float32x4_t field_130;
    float32x4_t field_140;
    float32x4_t field_150;
    float32x4_t field_160;
    float32x4_t field_170;
};
PKMN_OFFSET_ASSERT(Unk_bc7280, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bc7280, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_bc7280, field_170, 0x170);

// Whether the reference holds an object. A function of its own: a test written
// out is merged with the destructor's, which leaves a flag in a register where
// the original tests the pointer again (0x7100bdef80).
template <class T>
inline bool Unk_IsSet(const Unk_239a418_Ref<T>& ref) {
    return ref.m_ptr != nullptr;
}

// What the handle locks to, or none.
inline Unk_239a418_Ref<Unk_23d9690> Unk_23d4470_Owner(const Unk_23d4470* command) {
    return command->field_90.m_ptr != nullptr ? Unk_Lock<Unk_23d9690>(command->field_90.m_ptr)
                                              : Unk_239a418_Ref<Unk_23d9690>();
}
// What the map at +0xa0 has for the command.
inline Unk_239a418_Ref<Unk_bc6eb0> Unk_23d4470_ObjectA0(const Unk_23d4470* command) {
    Unk_239a418_Ref<Unk_23d9690> owner = Unk_23d4470_Owner(command);
    return Unk_239a418_Ref<Unk_bc6eb0>(owner.m_ptr->field_a0[command->field_60].m_ptr);
}
// What the map at +0xf8 has for it.
inline Unk_bc7280* Unk_23d4470_ObjectF8(const Unk_23d4470* command) {
    return Unk_23d4470_Owner(command).m_ptr->field_f8[command->field_60].m_ptr;
}
