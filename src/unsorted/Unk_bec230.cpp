// Scope: common
// A demo command's callable: starts its item, with what the command's state picks.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239bd80.h"
#include "gflib3/Unk_5e2700_Task.h"
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_c02350.h"

class Unk_27e0c00 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bd80::Unk_GetType());
        return &type;
    }
};
struct Unk_619060_0;
struct Unk_ed2f20;
void* Unk_b8ae40(void* list, u64 from, u64 name);
void Unk_619060(Unk_619060_0* target, bool enable, const u64& mask);
void Unk_618ec0(void* target, Unk_239bd80* object, const u64& mask);
void Unk_619300(void* target, u32 value);
void Unk_619490(void* target, u32 value);
void Unk_6194a0(Unk_619060_0* target, u32 value);
Unk_239bd80* Unk_bd74d0(Unk_23d4470* command);
void Unk_ee5c70(void* object, void* target);
void Unk_ed2fe0(u64 object, u64 target);
u32 Unk_ed2f20_get(const Unk_ed2f20* object);
Unk_239a418_Ref<Unk_239a418> Unk_c51540(void* target, void* object, u32 value);
// Its two references are by value.
inline Unk_239a418_Ref<Unk_239a418> Unk_c51540_Call(Unk_239a418_Ref<Unk_239a418> target,
                                                    Unk_239a418_Ref<Unk_239a418> object,
                                                    u32 value) {
    return Unk_c51540(&target, &object, value);
}

class Unk_bec230_Part : public Unk_239a418 {
public:
    u8 _60[0x170 - 0x60];
    bool field_170;
};
PKMN_OFFSET_ASSERT(Unk_bec230_Part, field_170, 0x170);

struct Unk_bec230_Self : Unk_23d4470 {
    u8 _348[0x380 - 0x348];
    u8 field_380[0x490 - 0x380];
    Unk_239a418_Ref<Unk_239a418> field_490;
    bool field_498;
    bool field_499;
    bool field_49a;
    u32 field_49c;
    Unk_239a360_Listener field_4a0;
    Unk_239a418_Ref<Unk_bec230_Part> field_4a8;
    u8 _4b0[0x5b0 - 0x4b0];
    bool field_5b0;
};
PKMN_OFFSET_ASSERT(Unk_bec230_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_bec230_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_bec230_Self, field_49c, 0x49c);
PKMN_OFFSET_ASSERT(Unk_bec230_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_bec230_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_bec230_Self, field_5b0, 0x5b0);

struct Unk_bec230_Owner {
    u8 _0[0x780];
    Unk_239a418_Ref<Unk_239a418> field_780;
};
PKMN_OFFSET_ASSERT(Unk_bec230_Owner, field_780, 0x780);

template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}
// The object as a T, or null when it isn't one.
template <class T>
inline T* Unk_Cast(Unk_239a498& object) {
    return Unk_IsKind<T>(object.vf_type()) ? static_cast<T*>(&object) : nullptr;
}

inline Unk_239a418* Unk_bec230_Find(Unk_239a418_Ref<Unk_bc6eb0> object, const u8* name) {
    return static_cast<Unk_239a418*>(Unk_b8ae40(
        object.m_ptr, reinterpret_cast<const u64*>(object.m_ptr)[1], reinterpret_cast<u64>(name)));
}
inline void Unk_Hold(Unk_239a418_Ref<Unk_239a418>& ref, Unk_239a418* object) {
    if (object != nullptr)
        static_cast<Unk_239a458*>(object)->vf4();
    Unk_239a418* old = ref.m_ptr;
    ref.m_ptr = object;
    if (old != nullptr)
        static_cast<Unk_239a458*>(old)->vf5();
}

// What the owner keeps at +0x780.
inline const Unk_239a418_Ref<Unk_239a418>& Unk_bec230_Object780(
    Unk_239a418_Ref<Unk_23d9690> owner) {
    return reinterpret_cast<const Unk_bec230_Owner*>(owner.m_ptr)->field_780;
}

// 0x7100bec230
void Unk_bec230(void* a0) {
    Unk_bec230_Self* command = *static_cast<Unk_bec230_Self**>(a0);
    Unk_Hold(command->field_490,
             Unk_bec230_Find(Unk_23d4470_ObjectA0(command), command->field_380));
    Unk_619060(reinterpret_cast<Unk_619060_0*>(command->field_490.m_ptr), false, 0ul);
    if (command->field_7c == 3)
        Unk_ee5c70(Unk_Cast<Unk_27e0c00>(*Unk_bd74d0(command)),
                   Unk_AddressOf(Unk_239a418_Ref<Unk_239a418>(command->field_490)));
    else
        Unk_618ec0(command->field_490.m_ptr, Unk_bd74d0(command), 8);
    if (!command->field_498)
        Unk_c51540_Call(command->field_490, Unk_bec230_Object780(Unk_23d4470_Owner(command)),
                        command->field_49c);
    if (command->field_499)
        Unk_619490(command->field_490.m_ptr, 0);
    if (command->field_49a) {
        if (Unk_27e0c00* object = Unk_Cast<Unk_27e0c00>(*Unk_bd74d0(command))) {
            Unk_ed2fe0(reinterpret_cast<u64>(object),
                       reinterpret_cast<u64>(command->field_490.m_ptr));
            u32 value = Unk_ed2f20_get(reinterpret_cast<const Unk_ed2f20*>(object));
            Unk_619300(command->field_490.m_ptr, value);
        }
    }
    if (command->field_5b0)
        Unk_6194a0(reinterpret_cast<Unk_619060_0*>(command->field_490.m_ptr), 10);
    else
        Unk_6194a0(reinterpret_cast<Unk_619060_0*>(command->field_490.m_ptr), 3);
    if (command->field_4a8.m_ptr != nullptr && command->field_4a8.m_ptr->field_170) {
        Unk_5e2bc0(command->field_4a8.m_ptr, &command->field_4a0);
        command->field_4a8.Reset();
    }
}
