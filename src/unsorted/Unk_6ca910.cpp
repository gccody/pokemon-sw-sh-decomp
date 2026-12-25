// Scope: common
// Where a state's data is, unless the system refuses.
#include <types.h>
#include "unsorted/net_request/Unk_10786c0.h"

struct Unk_172b550;
bool Unk_172b550_check(const Unk_172b550*);
extern Unk_172b550* Unk_27fc0a8;
struct Unk_6ca910_State {
    u8 _0[0x550];
    u8* field_550;
};
PKMN_OFFSET_ASSERT(Unk_6ca910_State, field_550, 0x550);

struct Unk_6ca910_T {
    u8 _0[0x10];
    Unk_6ca910_State* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6ca910_T, field_10, 0x10);

struct Unk_6ca910_Result {
    Unk_6ca910_Result() : field_0(0) {}
    Unk_6ca910_Result(const void* value) : field_0(1), field_8(value) {}
    u64 field_0;
    const void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6ca910_Result, field_8, 0x8);

// 0x71006ca910
Unk_6ca910_Result Unk_6ca910(const Unk_6ca910_T* self) {
    Unk_6ca910_State* state = self->field_10;
    if (Unk_27fc0a8 == nullptr || Unk_172b550_check(Unk_27fc0a8))
        return {};
    return {state->field_550 + 0x1d0};
}
