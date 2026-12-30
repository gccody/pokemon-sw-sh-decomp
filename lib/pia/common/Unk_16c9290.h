#pragma once
// Scope: common
#include "pia/common/Unk_165fb10.h"

// What a job reports back to (lib/pia/common/Unk_1654a80.h).
struct Unk_1655180;
struct Unk_1655190;
void Unk_1655170_update(u64 self);
struct Unk_1655080 {
    Unk_1655080();
    ~Unk_1655080() { Unk_1655170_update(reinterpret_cast<u64>(this)); }

    void Unk_1655110();                            // reset
    void Unk_1655220(nn::pia::Unk_165e060 result);  // state 3, callback

    bool Unk_IsRunning() const { return m_State == 1; }
    nn::pia::Unk_165e060 Unk_GetResult() const { return m_Result; }

    u32 m_State;
    nn::pia::Unk_165e060 m_Result;
    void* m_Callback;
    void* m_CallbackArg;
    bool field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, m_Result, 0x4);
PKMN_OFFSET_ASSERT(Unk_1655080, m_Callback, 0x18);
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_1655080, 0x30);

// What a server found out about this console's address (lib/pia/Unk_16c9290.cpp clears them).
struct Unk_16c9290_Entry {
    Unk_16c9290_Entry()
        : field_0(0), field_28(0), field_2c(0), field_30(0), field_34(0), field_38(0), field_3c(1), field_3d(0) {}

    u16 field_0;
    nn::pia::Unk_1652c70 field_8;
    u32 field_28;
    s32 field_2c;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u8 field_3c;
    u8 field_3d;
};
PKMN_OFFSET_ASSERT(Unk_16c9290_Entry, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c9290_Entry, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16c9290_Entry, field_3c, 0x3c);
PKMN_SIZE_ASSERT(Unk_16c9290_Entry, 0x40);
