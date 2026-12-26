// Scope: common
// A script command: a text of the script with the kind and flags it's given
// Placeholder names: rename once the classes are known.
#include <utility>

#include "unsorted/unk_133d350/Unk_13bd600.h"

Unk_239a418_Ref<Unk_239a418> Unk_13b1210(Unk_66efd0* script, s64 address);

struct Unk_d98ea0_Args {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u32 field_8;
    bool field_c;
    bool field_d;
    bool field_e;
    bool field_f;
    bool field_10;
};
PKMN_OFFSET_ASSERT(Unk_d98ea0_Args, field_10, 0x10);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d98ea0(void* args);

// 0x71013a39a0
s64 Unk_13a39a0(Unk_66efd0* self, const Unk_13bd600_Arg* args) {
    Unk_d98ea0_Args message;
    message.field_0 = Unk_13b1210(self, args[1].i);
    message.field_8 = args[2].i;
    message.field_c = args[3].i != 0;
    message.field_d = args[4].i != 0;
    message.field_e = args[5].i != 0;
    message.field_f = args[6].i != 0;
    message.field_10 = args[7].i != 0;
    Unk_d98ea0(&message);
    Unk_66efd0_update(self, 0xc);
    return 1;
}
