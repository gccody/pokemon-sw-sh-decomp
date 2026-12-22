// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11364c0;
struct Unk_241b640;
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11a0420_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a0420_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a0420_Return, field_8, 0x8);
bool Unk_11364c0_getField30c(const Unk_11364c0*);
void* Unk_1197110(Unk_241b640*);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x71011a0420
Unk_11a0420_Return Unk_11a0420(void* a0) {
    bool r0 = Unk_11364c0_getField30c(
        static_cast<const Unk_11364c0*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
    u64 v0 = Unk_1f2da68.field_8;
    u32 v1 = r0;
    u64 v2 = v1 != 0 ? v0 : 0;
    return {v1 != 0 ? Unk_1f2da68.field_0 : 0x44d86c6f774e203b, v2};
}
