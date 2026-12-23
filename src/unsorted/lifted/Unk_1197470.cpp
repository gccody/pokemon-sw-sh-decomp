// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1134fa0;
struct Unk_241b640;
struct Unk_1162eb0_Result {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1162eb0_Result, field_50, 0x50);
Unk_1162eb0_Result* Unk_1162eb0(Unk_241b640*);
u8* Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
bool Unk_bf0730(u64);

// 0x7101197470
u8& Unk_1197470(Unk_241b640* a0) {
    Unk_1162eb0_Result* r0 = Unk_1162eb0(a0);
    return *Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(
        Unk_bf0730(reinterpret_cast<u64>(r0->field_50)) ? r0 : nullptr));
}
