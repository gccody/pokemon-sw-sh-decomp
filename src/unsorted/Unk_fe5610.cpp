// Scope: common
// Whether the player's files of both kinds stand a check against the file a state holds.
// Placeholder names: rename once the class is known.
#include "gflib3/Unk_239a418.h"

using Unk_fe5610_Ref = Unk_239a418_Ref<Unk_239a418>;

class Unk_1052c50_Return {
public:
    Unk_1052c50_Return(const Unk_1052c50_Return& other) : field_0(other.field_0) {}

    void* field_0;
};
extern void* Unk_27f0358;
// 0x7101052c50 (src/unsorted/Unk_1052c50.cpp): the player's file of a kind.
Unk_1052c50_Return Unk_1052c50(void* self, u8 index);

// What compares two files, made with an allocator.
class Unk_23bc530 {
public:
    explicit Unk_23bc530(u64 allocator);
    virtual ~Unk_23bc530();

    u64 field_8;
    u64 field_10;
};
struct Unk_8ddec0_Out {
    u8 _0[0xc0];
};
// 0x71008dde50: the file that the other is checked against. 0x71008ddec0: the check.
void Unk_8dde50(Unk_23bc530* self, Unk_fe5610_Ref ref);
bool Unk_8ddec0(Unk_23bc530* self, Unk_fe5610_Ref ref, void* out);

struct Unk_fe5610_Self {
    u8 _0[0x80];
    u64 field_80;
    u8 _88[0x8];
    bool field_90;
    u8 _91[0xf];
    Unk_fe5610_Ref field_a0;
};
PKMN_OFFSET_ASSERT(Unk_fe5610_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe5610_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fe5610_Self, field_a0, 0xa0);

// 0x7100fe5610
// NON_MATCHING: the last round's answer is tested (`tbz; mov w0, #1`), not returned (`and w0, #1`).
bool Unk_fe5610(void* a0) {
    const Unk_fe5610_Self* self = static_cast<const Unk_fe5610_Self*>(a0);
    if (!self->field_90)
        return false;
    void* const player = Unk_27f0358;
    if (player == nullptr)
        return false;
    for (u8 i = 0; i < 2; ++i) {
        const Unk_1052c50_Return entry = Unk_1052c50(player, i);
        const Unk_fe5610_Ref* found = static_cast<const Unk_fe5610_Ref*>(entry.field_0);
        if (found == nullptr || found->Get() == nullptr)
            return false;
        Unk_fe5610_Ref file(*found);
        Unk_8ddec0_Out out;
        Unk_23bc530 checker(self->field_80);
        Unk_8dde50(&checker, self->field_a0);
        if (!Unk_8ddec0(&checker, file, &out))
            return false;
    }
    return true;
}
