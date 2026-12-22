// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_172b550;
struct Unk_6ca5e0_Self {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6ca5e0_Self, field_8, 0x8);
struct Unk_6ca5e0_Return {
    Unk_6ca5e0_Return() : field_0(0) {}
    Unk_6ca5e0_Return(u64 first, u64 second) : field_0(first), field_8(second) {}
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6ca5e0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6ca5e0_Return, field_8, 0x8);
bool Unk_172b550_check(const Unk_172b550*);
extern void* Unk_27fc0a8;

// 0x71006ca5e0
Unk_6ca5e0_Return Unk_6ca5e0(void* a0) {
    Unk_6ca5e0_Self* self = static_cast<Unk_6ca5e0_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 != nullptr) {
        if (Unk_172b550_check(static_cast<const Unk_172b550*>(p0))) {
            return {};
        }
        return {1, self->field_8 + 0x1d0};
    }
    return {};
}
