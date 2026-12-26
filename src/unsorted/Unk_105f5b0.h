#pragma once
// What the stations of a session tell each other: this one's data, and the last of each of
// the other seven. Placeholder names: rename once the class is known.
#include <pia/common/Unk_165e060.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"

// What gets told, as raw data.
struct Unk_105f5b0_Data {
    alignas(2) u8 field_0[0xd72];
};

// A station's last data.
struct Unk_105f5b0_Entry {
    Unk_105f5b0_Data field_0;
    u8 _d72[6];
    u64 field_d78;
    bool field_d80;
};
PKMN_SIZE_ASSERT(Unk_105f5b0_Entry, 0xd88);

// Who gets called for what the others tell.
class Unk_105f5b0_Listener {
public:
    virtual void vf0(u64 station, u8 index, const Unk_105f5b0_Data& data);
    virtual void vf1(u64 station, u8 index);
};

// The listener, with the handle of the object that owns it.
struct Unk_105f5b0_Target {
    // None if the owner is gone.
    Unk_105f5b0_Listener* Unk_Get() const {
        if (field_0.m_ptr != nullptr && field_0.m_ptr->field_54.load() != 0)
            return field_8;
        return nullptr;
    }

    Unk_239a418_Ref2<Unk_239a418_Handle> field_0;
    Unk_105f5b0_Listener* field_8;
};

struct Unk_105f5b0_Self {
    u8 _0[0x68];
    Unk_105f5b0_Target field_68;
    Unk_105f5b0_Data field_78;
    u8 _dea[6];
    Unk_105f5b0_Entry field_df0[8];
    u8 field_7a30;
};
PKMN_OFFSET_ASSERT(Unk_105f5b0_Self, field_df0, 0xdf0);
PKMN_OFFSET_ASSERT(Unk_105f5b0_Self, field_7a30, 0x7a30);

// What tells a station its data.
struct Unk_6ac2d0_Result {
    u8 _0[0x4c];
    u32 field_4c;
};
Unk_6ac2d0_Result* Unk_6ac2d0(u64 a0, u8 index);
nn::pia::Unk_165e060 Unk_1741420(void* self);
nn::pia::Unk_165e060 Unk_1741740(void* self);
extern u64 Unk_24ba160;

// Ends what a station was being told.
inline void Unk_105f5b0_Stop(u8 index) {
    if (Unk_6ac2d0_Result* protocol = Unk_6ac2d0(Unk_24ba160, index)) {
        switch (protocol->field_4c & 0xffff0000) {
            case 0x2020000:
            case 0x3020000:
                Unk_1741740(protocol);
                break;
        }
        Unk_1741420(protocol);
    }
}
