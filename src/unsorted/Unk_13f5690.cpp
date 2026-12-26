// Scope: common
// A script command: the values allowed for what it's given (0 or 1), more of them once a flag
// is set
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_eef950.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

struct Unk_24ba4e0_Data {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1e8, 0x1e8);
extern Unk_24ba4e0_Data* Unk_24ba4e0;
struct Unk_136b780;
const bool* Unk_136b780_getField60Ptr(Unk_136b780* self);
void Unk_eef900(Unk_eef950_Set* self, s32 value, bool on);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_ef0540(Unk_eef950_Set set);

// 0x71013f5690
s64 Unk_13f5690(Unk_66efd0* self, const Unk_13bd600_Arg* args) {
    const s32 kind = args[1].i;
    const bool more = *Unk_136b780_getField60Ptr(
        reinterpret_cast<Unk_136b780*>(Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_1e8).m_ptr));
    Unk_eef950_Set set;
    set.field_0 = kind;
    if (kind == 0) {
        Unk_eef900(&set, 0, true);
        Unk_eef900(&set, 2, true);
        if (more)
            Unk_eef900(&set, 1, true);
    } else if (kind == 1) {
        Unk_eef900(&set, 3, true);
        Unk_eef900(&set, 4, true);
        Unk_eef900(&set, 6, true);
        if (more) {
            Unk_eef900(&set, 5, true);
            Unk_eef900(&set, 7, true);
        }
    }
    Unk_ef0540(set);
    Unk_66efd0_update(self, 0xc);
    return 1;
}
