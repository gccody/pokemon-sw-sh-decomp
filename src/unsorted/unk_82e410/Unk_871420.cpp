// Scope: common
// Battle event handler: lets every Pokemon of the user's side that fits be replaced.
// Placeholder names.
#include "battle/battle_engine/Unk_7d30c0.h"
#include "unsorted/unk_82e410/Calls.h"

struct Unk_7fc2e0;
struct Unk_81be80;
struct Unk_81be90;
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
bool Unk_81be80_call(const Unk_81be80*, u32);
bool Unk_81be90_call(const Unk_81be90*, u32, u32);
void* Unk_81bea0(const Unk_819600_Self*, u32);
u32 Unk_81bb60(const Unk_819600_Self*, u8);

static inline u32 Unk_871420_Parties(void* self, u8 pokeId, Unk_7fc430_Party** out) {
    const u8 client = Unk_7cb490(pokeId);
    u32 count = 0;
    for (u32 i = 0; i < 5; ++i) {
        if (Unk_81be80_call(static_cast<const Unk_81be80*>(self), i) &&
            Unk_81be90_call(static_cast<const Unk_81be90*>(self), client, i))
            out[count++] = static_cast<Unk_7fc430_Party*>(Unk_81bea0(Unk_Flow(self), i));
    }
    return count;
}

// 0x7100871420
bool Unk_871420(void* self, u8 pokeId, bool check, bool flag) {
    if (Unk_Value(self, 3) != pokeId)
        return false;
    Unk_7fc430_Party* parties[5] = {};
    const u32 partyCount = Unk_871420_Parties(self, pokeId, parties);
    u8 ids[0x20];
    u32 count = 0;
    for (u32 i = 0; i < partyCount; ++i) {
        Unk_7fc430_Party* party = parties[i];
        const u32 size = Unk_7fc2e0_getField30(reinterpret_cast<const Unk_7fc2e0*>(party));
        for (u32 j = 0; j < size; ++j) {
            const u8 id =
                Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(Unk_7fc450(party, j)));
            if (check && Unk_81bf40(Unk_Flow(self), id) != 5 && !Unk_81acc0(Unk_Flow(self), id))
                continue;
            if (Unk_81bb60(Unk_Flow(self), id) != 0)
                ids[count++] = id;
        }
    }
    if (count == 0) {
        if (flag)
            Unk_SetValue(self, 0x59, 1);
        return false;
    }
    Unk_85cfe0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_4 = 0x2d;
    arg.field_26 = count;
    for (u32 i = 0; i < count; ++i)
        arg.field_8[i] = ids[i];
    return Unk_819c80(Unk_Flow(self), &arg);
}
