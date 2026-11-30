// Scope: common
// Unk_23d8db0's vf10 (the class: src/unsorted/Unk_c0caf0.h): it hands
// gflib3's system (Unk_b4c060_call's) a request made of the command's entry
// in the object its handle (+0x90) locks to, its item's handle and two values
// of that object. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_c0caf0_System.h"

inline const Unk_c0caf0_Slot& Unk_23d9690_Slot(const Unk_23d9690* object, s32 index) {
    return reinterpret_cast<const Unk_c0caf0_Slot*>(reinterpret_cast<const u8*>(object) +
                                                    0x3e8)[index];
}

// The command's entry in what its handle locks to, the lock dropped as it
// returns.
inline Unk_c0caf0_Entry Unk_c0caf0_GetEntry(const Unk_23d8db0* command) {
    return Unk_c0caf0_Entry(Unk_23d9690_Slot(
        Unk_Lock<Unk_23d9690>(reinterpret_cast<Unk_239a418_Handle*>(command->field_90.m_ptr)).m_ptr,
        command->field_380));
}

// 0x7100c0caf0
void Unk_23d8db0::vf10() {
    u64 value_70 = Unk_23d9690_Field70(Unk_Object().m_ptr);
    u64 value_78 = Unk_23d9690_Field78(Unk_Object().m_ptr);
    Unk_239a418_Ref<Unk_b33500> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    u64 value = *Unk_b334c0(system.m_ptr, Unk_c19590(field_368));
    Unk_b33500_Ask(
        system.m_ptr, 1,
        Unk_b33500_Arg(field_8, Unk_c0caf0_GetEntry(this), value, 1,
                       Unk_23d8db0_TakeRef(Unk_Item().m_ptr->vf2()), value_70, value_78));
}
