// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_116b1b0_Return {
    Unk_116b1b0_Return() {}
    Unk_116b1b0_Return(const Unk_116b1b0_Return&);
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_116b1b0_Return, field_0, 0x0);

// 0x710116b1b0
Unk_116b1b0_Return Unk_116b1b0() {
    Unk_116b1b0_Return result;
    result.field_0 = false;
    return result;
}
