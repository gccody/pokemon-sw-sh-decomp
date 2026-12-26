// Scope: common
// Battle event handler: lowers the target's stat 7 by a stage and clears what lies on both
// places and on the field. Placeholder names.
#include "unsorted/unk_82e410/Calls.h"

bool Unk_7ebf50(u16);
bool Unk_7ebf20(u16);

struct Unk_869210_Kinds {
    u8 field_0[4];
    void Unk_Add(u8 kind) {
        const u8 index = (kind >> 3) + 1;
        if (index < 4)
            field_0[index] |= 1 << (kind & 7);
    }
    void Unk_Clear() {
        field_0[0] = 4;
        memset(&field_0[1], 0, 3);
    }
    void Unk_Fill(bool (*test)(u16)) {
        Unk_Clear();
        for (u32 kind = 0; kind < 22; ++kind) {
            if (test(kind))
                Unk_Add(kind);
        }
    }
};

struct Unk_869210_Arg {
    u8 field_0;
    u8 field_1;
    Unk_869210_Kinds field_2;
    bool field_6;

    Unk_869210_Arg() : field_6(false) { memset(&field_2, 0, sizeof(field_2)); }
};

// 0x7100869210
void Unk_869210(void* self, u8 pokeId) {
    if (Unk_Value(self, 3) != pokeId)
        return;
    const u8 target = Unk_Value(self, 6);
    bool first;
    bool second;
    bool third;
    bool fourth = false;
    {
        Unk_84a910_Arg arg;
        arg.field_0 = pokeId;
        arg.field_8 = 7;
        arg.field_c = -1;
        arg.field_1 = 1;
        arg.field_2 = target;
        arg.field_16 = 1;
        arg.field_17 = 1;
        first = Unk_819df0(Unk_Flow(self), arg);
    }
    {
        Unk_869210_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = Unk_Place(self, target);
        arg.field_2.Unk_Fill(Unk_7ebf50);
        second = Unk_81a1d0(Unk_Flow(self), reinterpret_cast<const Unk_839560_Arg&>(arg));
    }
    {
        Unk_869210_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = Unk_Place(self, pokeId);
        arg.field_2.Unk_Fill(Unk_7ebf20);
        third = Unk_81a1d0(Unk_Flow(self), reinterpret_cast<const Unk_839560_Arg&>(arg));
    }
    if (Unk_819970(Unk_Flow(self), 8)) {
        Unk_8642b0_Arg arg;
        arg.field_8 = 0;
        arg.field_0 = 8;
        fourth = Unk_81a2d0(Unk_Flow(self), arg);
    }
    if (first || third || second || fourth)
        Unk_SetValue(self, 0x78, 1);
}
