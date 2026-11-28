// Scope: common
//
// A callable's invoker of the TU before Unk_242be70's (Unk_12adc20.h).
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_12adc20.h"

// Clears a callable of the view's (a class derived from Unk_242be70, +0x6f0).
void Unk_12b3570(Unk_242be70* self);

// What the invoker's closure captured: its owner, as far as it reads it.
struct Unk_12adb20_Owner {
    u8 _0[0x198];
    Unk_242be70* field_198;
    u8 _1a0[0x1b4 - 0x1a0];
    u32 field_1b4;
    u32 field_1b8;
    bool field_1bc;
};
PKMN_OFFSET_ASSERT(Unk_12adb20_Owner, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_12adb20_Owner, field_1b4, 0x1b4);
PKMN_OFFSET_ASSERT(Unk_12adb20_Owner, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_12adb20_Owner, field_1bc, 0x1bc);

// The closure: its owner, and what it does with the callable's arguments.
struct Unk_12adb20_Closure {
    void operator()(bool flag, u32 value) const {
        Unk_12adb20_Owner* owner = field_0;
        owner->field_1bc = flag;
        owner->field_1b8 = value;
        Unk_12b3570(owner->field_198);
        owner->field_198->Unk_12addc0(false);
        owner->field_1b4 = 0x19;
    }

    Unk_12adb20_Owner* field_0;
};

// 0x71012adb20
void Unk_12adb20(Unk_12adb20_Closure* closure, const bool& flag, const u32& value) {
    (*closure)(flag, value);
}
