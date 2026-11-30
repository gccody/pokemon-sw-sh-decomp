// Scope: common
// Unk_23d8db0's destructor, and Unk_23d8e98's vf7 and vf10 (the classes:
// src/unsorted/Unk_c0caf0.h). Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "unsorted/Unk_c0caf0_System.h"

// 0x7100c02b30 (D2, folded with Unk_23d7e00's)
// 0x7100c0d8e0 (D0)
// 0x7100c0d9f0, 0x7100c0da50 (thunks, +0x48)
// 0x7100c0dc10, 0x7100c0dc70 (thunks, +0x50)
Unk_23d8db0::~Unk_23d8db0() {}

// Reads `advance` values of the stream into `out`: a word, and a flag.
void Unk_140b690(u64 stream, void* out, u32 advance);
void Unk_140bd40(void* stream, void* out, u32 advance);

// 0x7100c0dcd0
void Unk_23d8e98::vf7(u64 stream, const Unk_23d4470_Desc& desc) {
    s32 state;
    u32 value_0;
    u32 value_4;
    u32 value_8;
    u8 value_c;
    u8 value_d;
    u32 value_14;
    u32 value_3ac;
    s32 value_3a4;
    s32 value_3a8;
    u32 value_36c;
    Unk_140b690(stream, &value_0, 1);
    Unk_140b690(stream, &value_4, 1);
    Unk_140b690(stream, &value_8, 1);
    Unk_140bd40(reinterpret_cast<void*>(stream), &value_c, 1);
    Unk_140bd40(reinterpret_cast<void*>(stream), &value_d, 1);
    Unk_140b690(stream, &value_14, 1);
    Unk_140b690(stream, &value_3ac, 1);
    Unk_140b690(stream, &value_3a4, 1);
    Unk_140b690(stream, &value_3a8, 1);
    Unk_140b690(stream, &field_368, 1);
    Unk_140bd40(reinterpret_cast<void*>(stream), &field_378, 1);
    Unk_140bd40(reinterpret_cast<void*>(stream), &field_379, 1);
    Unk_140b690(stream, &state, 1);
    Unk_140b690(stream, &value_36c, 1);
    field_380.field_0 = value_0;
    field_380.field_4 = value_4;
    field_380.field_8 = value_8;
    field_380.field_c = value_c;
    field_380.field_d = value_d;
    field_380.field_10 = 0;
    field_380.field_14 = value_14;
    field_3ac = value_3ac;
    field_3a4 = value_3a4;
    field_3a8 = value_3a8;
    Unk_23d4470_State(this) = state;
    field_36c = value_36c;
}

// 0x7100c0de40
void Unk_23d8e98::vf10() {
    u64 value_70 = Unk_23d9690_Field70(Unk_Object().m_ptr);
    u64 value_78 = Unk_23d9690_Field78(Unk_Object().m_ptr);
    Unk_239a418_Ref<Unk_b33500> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    u64 value = *Unk_b334c0(system.m_ptr, Unk_c19590(field_368));
    Unk_b33500_Ask(
        system.m_ptr, 1,
        Unk_b33500_Arg(field_8, Unk_c0caf0_Entry(field_380), value, 1,
                       Unk_23d8db0_TakeRef(Unk_Item().m_ptr->vf2()), value_70, value_78));
}
