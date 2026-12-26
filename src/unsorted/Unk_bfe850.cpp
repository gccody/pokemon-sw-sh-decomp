// Scope: common
// What a demo's object shows: the entry of the first of three commands it runs.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_c02350.h"
#include "unsorted/Unk_c0caf0.h"

extern template bool Unk_61a530<Unk_23d8e98>(Unk_239a498* object);
extern template bool Unk_61a530<Unk_23d8db0>(Unk_239a498* object);
extern template bool Unk_61a530<Unk_23d7ad8>(Unk_239a498* object);

// What a command's entry has (src/unsorted/Unk_c0caf0.h), copied value by value.
struct Unk_bff030_Result {
    Unk_bff030_Result() : field_1c() {}
    Unk_bff030_Result(const Unk_c0caf0_Slot& slot)
        : field_0(slot.field_0),
          field_4(slot.field_4),
          field_8(slot.field_8),
          field_c(slot.field_c),
          field_d(slot.field_d),
          field_10(slot.field_10),
          field_14(slot.field_14),
          field_18(slot.field_18),
          field_1c(slot.field_1c) {}

    u32 field_0 = 0;
    u16 field_4 = 0;
    u32 field_8 = 0;
    u8 field_c = 0;
    u8 field_d = 0;
    u32 field_10 = 0;
    u32 field_14 = 0;
    s32 field_18 = -1;
    Unk_c0caf0_Pair field_1c;
};
PKMN_SIZE_ASSERT(Unk_bff030_Result, 0x24);

struct Unk_bff030_0;
Unk_bff030_Result Unk_bff030(Unk_bff030_0* self);

inline const Unk_c0caf0_Slot& Unk_23d9690_Slot(const Unk_23d9690* object, s32 index) {
    return reinterpret_cast<const Unk_c0caf0_Slot*>(reinterpret_cast<const u8*>(object) +
                                                    0x3e8)[index];
}
// The command's entry in what its handle locks to.
inline Unk_bff030_Result Unk_bfe850_Entry(const Unk_23d8db0* command) {
    return Unk_23d9690_Slot(Unk_Lock<Unk_23d9690>(command->field_90.m_ptr).m_ptr,
                            command->field_380);
}
// 0x7100bfe850
Unk_bff030_Result Unk_bfe850(const Unk_23d4470* self) {
    Unk_239a418_Ref<Unk_23d8e98> first = Unk_23d4470_ObjectF8(self)->Unk_Find<Unk_23d8e98>();
    if (first.m_ptr != nullptr)
        return first.m_ptr->field_380;
    Unk_239a418_Ref<Unk_23d7e00> second;
    second.m_ptr = Unk_23d4470_ObjectF8(self)->Unk_Find<Unk_23d8db0>().Release();
    if (second.m_ptr != nullptr)
        return Unk_bfe850_Entry(static_cast<Unk_23d8db0*>(second.m_ptr));
    Unk_239a418_Ref<Unk_23d7ad8> third = Unk_23d4470_ObjectF8(self)->Unk_Find<Unk_23d7ad8>();
    if (third.m_ptr != nullptr)
        return Unk_bff030(reinterpret_cast<Unk_bff030_0*>(third.m_ptr));
    return Unk_bff030_Result();
}
