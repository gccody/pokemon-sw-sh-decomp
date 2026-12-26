// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_24ba6f8_Queue.h"
#include "unsorted/Unk_2771620.h"

// Set once there is one.
extern bool Unk_27e0660;

struct Unk_23f48d0_48 {
    Unk_23f48d0_48() { Unk_27e0660 = true; }
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23f48d0 : Unk_236d378, Unk_23f48d0_48 {
    virtual void vf2();
    virtual void vf3();
    ~Unk_23f48d0();
    Unk_23f48d0();
    Unk_24ba6f8_Queue field_50;
    u64 field_d30;
    u64 field_d38;
    u64 field_d40;
    u64 field_d48;
    u64 field_d50;
    bool field_d58;
    u8 _d59[0x17];
    u64 field_d70;
};
PKMN_OFFSET_ASSERT(Unk_23f48d0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f48d0, field_d30, 0xd30);
PKMN_OFFSET_ASSERT(Unk_23f48d0, field_d38, 0xd38);
PKMN_OFFSET_ASSERT(Unk_23f48d0, field_d40, 0xd40);
PKMN_OFFSET_ASSERT(Unk_23f48d0, field_d48, 0xd48);
PKMN_OFFSET_ASSERT(Unk_23f48d0, field_d50, 0xd50);
PKMN_OFFSET_ASSERT(Unk_23f48d0, field_d58, 0xd58);
PKMN_OFFSET_ASSERT(Unk_23f48d0, field_d70, 0xd70);
void Unk_7f4540(void*);

// 0x7100e88670
Unk_23f48d0::Unk_23f48d0() : Unk_236d378() {
    field_d70 = 0;
    field_d58 = false;
    field_d50 = 0;
    field_d48 = 0;
    field_d40 = 0;
    field_d38 = 0;
    field_d30 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xd64) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xd5c) = 0;
    Unk_7f4540(&field_50);
}
