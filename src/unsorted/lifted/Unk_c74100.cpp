// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c74100_Return {
    Unk_c74100_Return() {}
    Unk_c74100_Return(const Unk_c74100_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_c74100_Return, field_0, 0x0);

// 0x7100c74100
Unk_c74100_Return Unk_c74100() {
    Unk_c74100_Return result;
    result.field_0 = 0;
    return result;
}
