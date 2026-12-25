// Scope: common
// Unk_23ad4b8's function: takes the effects of a set off the objects it
// names.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7cb360;
struct Unk_80e920_Self;
struct Unk_810a70;
struct Unk_810ae0;
struct Unk_811d90_Self;
void Unk_7cb360_call(const Unk_7cb360* self, void* ids, void* count, u8 arg3);
bool Unk_80f1a0(const Unk_80e920_Self* self, u32 pos, u32 kind);
void Unk_80ee90(const Unk_80e920_Self* self, u8 pokeId, s32 kind);
void Unk_810a70_update(const Unk_810a70* self, u8 arg1);
void Unk_810ae0_update(const Unk_810ae0* self, u8 arg1);
void Unk_812890(const Unk_811d90_Self* self, u32 pokeId, u32 kind);
bool Unk_8393f0(void* flags);

// A set of kinds: its size in bytes, then its bits
struct Unk_839560_Kinds {
    u8 field_0[4];

    bool Unk_Test(u32 kind) const {
        const u8 index = (kind >> 3) + 1;
        return index < field_0[0] && (1 << (kind & 7) & field_0[index]) != 0;
    }
};
struct Unk_839560_Arg {
    u8 field_0;
    u8 field_1;
    Unk_839560_Kinds field_2;
    bool field_6;
};

// NON_MATCHING: the original keeps the result in a register and works out
// the flags' address in the loop; here it's hoisted and the result is spilled.
// 0x7100839560
void Unk_839560(Unk_23ad4b8* self, Unk_23acc98_Result& result, const Unk_839560_Arg& arg) {
    result.field_0 = false;
    bool found[2][22] = {};
    u8 ids[4];
    u8 count = 0;
    Unk_7cb360_call(static_cast<const Unk_7cb360*>(Unk_23acc98_Field8(self)), ids, &count,
                    arg.field_1);
    for (u32 i = 0; i < count; ++i) {
        const u8 id = ids[i];
        bool any = false;
        for (u32 kind = 0; kind < 22; ++kind) {
            if (arg.field_2.Unk_Test(kind) &&
                Unk_80f1a0(static_cast<const Unk_80e920_Self*>(Unk_23acc98_Field20(self)), id,
                           kind)) {
                Unk_812890(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)), id,
                           kind);
                found[id][kind] = true;
                any = true;
            }
        }
        if (any)
            result.field_0 = true;
    }
    if (arg.field_6 && Unk_8393f0(found))
        Unk_810a70_update(static_cast<const Unk_810a70*>(Unk_23acc98_Field20(self)), arg.field_0);
    for (u32 id = 0; id < 2; ++id) {
        for (u32 kind = 0; kind < 22; ++kind) {
            if (found[id][kind])
                Unk_80ee90(static_cast<const Unk_80e920_Self*>(Unk_23acc98_Field20(self)), id,
                           kind);
        }
    }
    if (arg.field_6 && Unk_8393f0(found))
        Unk_810ae0_update(static_cast<const Unk_810ae0*>(Unk_23acc98_Field20(self)), arg.field_0);
}
