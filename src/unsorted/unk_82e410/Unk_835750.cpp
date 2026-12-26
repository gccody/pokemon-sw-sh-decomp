// Scope: common
#include "unsorted/unk_82e410/Handler.h"
#include "unsorted/unk_82e410/Holder.h"
#include "unsorted/unk_82e410/Kinds.h"

struct Unk_7ee6b0;
struct Unk_8384c0;
struct Unk_8384d0;
struct Unk_82ac10;
bool Unk_7ebf20(u16 kind);
bool Unk_7ebf50(u16 kind);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
u32 Unk_82ac10_call(const Unk_82ac10* self, u32 value);
void Unk_839560(Unk_23ad4b8* self, Unk_23acc98_Result& result, const Unk_839560_Arg& arg);
Unk_7ee6b0* Unk_8384c0_getField10(const Unk_8384c0* self);
Unk_7ee6b0* Unk_8384d0_getField18(const Unk_8384d0* self);

struct Unk_82a2a0_Arg {
    u32 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_82a2a0_Arg, field_8, 0x8);
void Unk_82a2a0(Unk_23acc58* self, Unk_23acc98_Result& result, const Unk_82a2a0_Arg& arg);

inline u8 Unk_835750_Place(Unk_23acc98* self, u32 pokeId) {
    return Unk_82ac10_call(reinterpret_cast<const Unk_82ac10*>(self), pokeId);
}

// Takes the effects two tests are true for off the target's place and the
// user's, and what 0x710082a2a0's 8 is off the field. Whether any did something.
// 0x7100835750
bool Unk_835750(Unk_23acc98* self, const Unk_8384c0* arg) {
    const u32 user = Unk_7ee6b0_getField7d(Unk_8384c0_getField10(arg));
    const u32 target =
        Unk_7ee6b0_getField7d(Unk_8384d0_getField18(reinterpret_cast<const Unk_8384d0*>(arg)));
    Unk_23acc98_Result result;
    {
        Unk_869210_Arg passed;
        passed.field_0 = user;
        passed.field_1 = Unk_835750_Place(self, target);
        passed.field_2.Unk_Fill(Unk_7ebf50);
        Unk_839560(Unk_7e0080_Get1120(Unk_23acc98_Holder(self)), result,
                   reinterpret_cast<const Unk_839560_Arg&>(passed));
    }
    const bool first = result.field_0;
    {
        Unk_869210_Arg passed;
        passed.field_0 = user;
        passed.field_1 = Unk_835750_Place(self, user);
        passed.field_2.Unk_Fill(Unk_7ebf20);
        Unk_839560(Unk_7e0080_Get1120(Unk_23acc98_Holder(self)), result,
                   reinterpret_cast<const Unk_839560_Arg&>(passed));
    }
    const bool second = result.field_0;
    Unk_82a2a0_Arg passed;
    passed.field_8 = 0;
    passed.field_0 = 8;
    Unk_82a2a0(Unk_7e0080_Get680(Unk_23acc98_Holder(self)), result, passed);
    if (second)
        return true;
    return result.field_0 || first;
}
