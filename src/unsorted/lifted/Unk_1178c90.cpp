// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b4c060;
struct Unk_1178c90_Return {
    Unk_1178c90_Return() {}
    Unk_1178c90_Return(const Unk_1178c90_Return&);
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
Unk_1178c90_Return Unk_b4c060_call(const Unk_b4c060*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101178c90
Unk_1178c90_Return Unk_1178c90() {
    return Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
}
