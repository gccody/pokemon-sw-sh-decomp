// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_104e020;
struct Unk_104e030;
struct Unk_8a6be0_Self {
    u8 _0[0x76];
    bool field_76;
};
PKMN_OFFSET_ASSERT(Unk_8a6be0_Self, field_76, 0x76);
void Unk_104e020_set(Unk_104e020*);
void Unk_104e030_clearField169(Unk_104e030*);
extern void* Unk_24ba598;

// 0x71008a6be0
void Unk_8a6be0(void* a0, bool a1) {
    Unk_8a6be0_Self* self = static_cast<Unk_8a6be0_Self*>(a0);
    void* p0 = Unk_24ba598;
    bool v0 = a1;
    if (a1) {
        if (p0 != nullptr) {
            Unk_104e020_set(static_cast<Unk_104e020*>(p0));
            self->field_76 = v0;
            return;
        }
    } else {
        if (p0 != nullptr) {
            Unk_104e030_clearField169(static_cast<Unk_104e030*>(p0));
        }
    }
    self->field_76 = v0;
}
