// Scope: common
// Three demo commands' callables that work on the two parts of what they follow, and one
// that starts its item with another. The command's handle locks to the object that keeps
// the parts' handles.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239bd80.h"
#include "gflib3/Unk_5e2700_Task.h"
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_c02350.h"

// The type 0x71027e0c00, of vtable 0x71023f78c8 (src/unsorted/types/Unk_ed2290.cpp).
class Unk_27e0c00 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bd80::Unk_GetType());
        return &type;
    }
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(bool shown, u32 mode);

    u8 _60[0x78 - 0x60];
    s32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_27e0c00, field_78, 0x78);

struct Unk_619060_0;
struct Unk_ed3650;
struct Unk_ed3830;
void Unk_ed3650_call(const Unk_ed3650* self, void* value, u32 arg2);
void Unk_ed3830_call(const Unk_ed3830* self);
void* Unk_b8ae40(void* list, u64 from, u64 name);
void Unk_619060(Unk_619060_0* target, bool enable, const u64& mask);
void Unk_618ec0(void* target, Unk_239bd80* object, const u64& mask);
void Unk_6194a0(Unk_619060_0* target, u32 value);
// What the command's handle locks to keeps handles to these from +0x160.
class Unk_23d9830 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x80 - 0x60];
    u32 field_80;
    Unk_239a418* field_88;
    Unk_239a418* field_90;
};
PKMN_OFFSET_ASSERT(Unk_23d9830, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_90, 0x90);

struct Unk_bf9a10_Self : Unk_23d4470 {
    u8 _348[0x350 - 0x348];
    Unk_239a360_Listener field_350;
    Unk_239a418_Ref<Unk_239a418> field_358;
    u8 _360[0x570 - 0x360];
    u8 field_570[0x870 - 0x570];
    u8 field_870[0xa60 - 0x870];
    Unk_239a360_Listener field_a60;
    Unk_239a418_Ref<Unk_239a418> field_a68;
    u8 _a70[0xb70 - 0xa70];
    u8 field_b70[0xc80 - 0xb70];
    Unk_239a418_Ref<Unk_239a418> field_c80;
};
PKMN_OFFSET_ASSERT(Unk_bf9a10_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bf9a10_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_bf9a10_Self, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_bf9a10_Self, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_bf9a10_Self, field_a68, 0xa68);
PKMN_OFFSET_ASSERT(Unk_bf9a10_Self, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_bf9a10_Self, field_c80, 0xc80);

// The object as a T, or null when it isn't one.
template <class T>
inline T* Unk_Cast(Unk_239a498& object) {
    return Unk_IsKind<T>(object.vf_type()) ? static_cast<T*>(&object) : nullptr;
}

inline Unk_239a418* Unk_bf9a10_Find(Unk_239a418_Ref<Unk_bc6eb0> object, const u8* name) {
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

inline Unk_239bd80* Unk_bf9a10_Cast(Unk_239a418* object) {
    Unk_239a498& interface = *object;
    return Unk_IsKind<Unk_239bd80>(interface.vf_type()) ? &static_cast<Unk_239bd80&>(interface)
                                                        : nullptr;
}
// The object that its state picks.
inline Unk_239bd80* Unk_bf9a10_Part(const Unk_23d9830* object) {
    switch (object->field_80) {
        case 1:
            return Unk_bf9a10_Cast(object->field_90);
        case 0:
        case 2:
        case 3:
        case 4:
        case 5:
            return Unk_bf9a10_Cast(object->field_88);
    }
    return nullptr;
}
inline Unk_239a418_Ref<Unk_23d9830> Unk_bf9a10_Lock(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<Unk_23d9830>(handle) : Unk_239a418_Ref<Unk_23d9830>();
}
inline Unk_239a418_Handle* Unk_bf9a10_HandleOf(const Unk_239a418_Ref<Unk_23d9690>& owner,
                                               s32 index) {
    return reinterpret_cast<Unk_239a418_Handle**>(reinterpret_cast<u8*>(owner.m_ptr) +
                                                  0x160)[index];
}

// The object that a lock's state picks.
inline Unk_239bd80* Unk_bf9a10_Pick(Unk_239a418_Ref<Unk_23d9830> object) {
    return Unk_bf9a10_Part(object.m_ptr);
}
// The object, known to be a T.
template <class T>
inline T* Unk_CastKnown(Unk_239a498& object) {
    const Unk_239a418_Type* type = object.vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return &static_cast<T&>(object);
}

// Shows what was found with the object it goes with.
inline void Unk_bf9a10_Start(void* target, Unk_239bd80* object) {
    Unk_618ec0(target, object, 8);
}

// 0x7100bf9a10
void Unk_bf9a10(void* a0) {
    Unk_bf9a10_Self* command = *static_cast<Unk_bf9a10_Self**>(a0);
    Unk_Hold(command->field_c80,
             Unk_bf9a10_Find(Unk_23d4470_ObjectA0(command), command->field_b70));
    Unk_619060(reinterpret_cast<Unk_619060_0*>(command->field_c80.m_ptr), false, 0ul);
    Unk_bf9a10_Start(
        command->field_c80.m_ptr,
        Unk_bf9a10_Part(
            Unk_bf9a10_Lock(Unk_bf9a10_HandleOf(Unk_Lock<Unk_23d9690>(command->field_90.m_ptr), 4))
                .m_ptr));
    Unk_6194a0(reinterpret_cast<Unk_619060_0*>(command->field_c80.m_ptr), 3);
    if (command->field_a68.m_ptr != nullptr)
        Unk_5e2bc0(command->field_a68.m_ptr, &command->field_a60);
    command->field_a68.Reset();
}

// 0x7100bf9d00
void Unk_bf9d00(void* a0) {
    Unk_bf9a10_Self* command = *static_cast<Unk_bf9a10_Self**>(a0);
    Unk_619060(reinterpret_cast<Unk_619060_0*>(command->field_c80.m_ptr), true, 0ul);
    Unk_239bd80* first = Unk_bf9a10_Pick(
        Unk_bf9a10_Lock(Unk_bf9a10_HandleOf(Unk_Lock<Unk_23d9690>(command->field_90.m_ptr), 2)));
    Unk_239bd80* second = Unk_bf9a10_Pick(
        Unk_bf9a10_Lock(Unk_bf9a10_HandleOf(Unk_Lock<Unk_23d9690>(command->field_90.m_ptr), 3)));
    Unk_ed3650_call(reinterpret_cast<const Unk_ed3650*>(Unk_Cast<Unk_27e0c00>(*first)),
                    command->field_570, 1);
    Unk_ed3650_call(reinterpret_cast<const Unk_ed3650*>(Unk_Cast<Unk_27e0c00>(*second)),
                    command->field_870, 1);
    Unk_CastKnown<Unk_27e0c00>(*second)->vf14(true, 0);
}

// 0x7100bfa220
void Unk_bfa220(void* a0) {
    Unk_bf9a10_Self* command = *static_cast<Unk_bf9a10_Self**>(a0);
    Unk_619060(reinterpret_cast<Unk_619060_0*>(command->field_c80.m_ptr), false, 0ul);
    Unk_239bd80* first = Unk_bf9a10_Pick(
        Unk_bf9a10_Lock(Unk_bf9a10_HandleOf(Unk_Lock<Unk_23d9690>(command->field_90.m_ptr), 2)));
    Unk_239bd80* second = Unk_bf9a10_Pick(
        Unk_bf9a10_Lock(Unk_bf9a10_HandleOf(Unk_Lock<Unk_23d9690>(command->field_90.m_ptr), 3)));
    Unk_ed3830_call(reinterpret_cast<const Unk_ed3830*>(Unk_Cast<Unk_27e0c00>(*first)));
    Unk_ed3830_call(reinterpret_cast<const Unk_ed3830*>(Unk_Cast<Unk_27e0c00>(*second)));
    Unk_CastKnown<Unk_27e0c00>(*second)->vf14(false, 0);
}

// Its number, or -1 when it has none.
inline s32 Unk_bfa720_Number(Unk_239a498& object) {
    return Unk_CastKnown<Unk_27e0c00>(object)->field_78;
}

// 0x7100bfa720
bool Unk_bfa720(void* a0) {
    Unk_bf9a10_Self* command = *static_cast<Unk_bf9a10_Self**>(a0);
    Unk_239bd80* first = Unk_bf9a10_Pick(
        Unk_bf9a10_Lock(Unk_bf9a10_HandleOf(Unk_Lock<Unk_23d9690>(command->field_90.m_ptr), 2)));
    Unk_239bd80* second = Unk_bf9a10_Pick(
        Unk_bf9a10_Lock(Unk_bf9a10_HandleOf(Unk_Lock<Unk_23d9690>(command->field_90.m_ptr), 3)));
    // Laid out as the likely case.
    if (__builtin_expect(Unk_bfa720_Number(*second) == -1, true)) {
        Unk_ed3830_call(reinterpret_cast<const Unk_ed3830*>(Unk_Cast<Unk_27e0c00>(*first)));
        Unk_ed3830_call(reinterpret_cast<const Unk_ed3830*>(Unk_Cast<Unk_27e0c00>(*second)));
        Unk_CastKnown<Unk_27e0c00>(*second)->vf14(false, 0);
    }
    if (command->field_358.m_ptr != nullptr)
        Unk_5e2bc0(command->field_358.m_ptr, &command->field_350);
    command->field_358.Reset();
    return true;
}
