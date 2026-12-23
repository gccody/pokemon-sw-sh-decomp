// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_105fd40_Return {
    Unk_105fd40_Return() {}
    Unk_105fd40_Return(const Unk_105fd40_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_105fd40_Return, field_0, 0x0);
struct Unk_105fd40_S0 {
    u64 _0[0x5];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_105fd40_S0, field_28, 0x28);
u8 Unk_6ae9d0(u64);

// 0x710105fd40
Unk_105fd40_Return Unk_105fd40(u64 a0, u64 a1) {
    Unk_105fd40_Return result;
    if (a1 != 0) {
        u8 r0 = Unk_6ae9d0(a1);
        if (r0 <= 7) {
            Unk_105fd40_S0* p0 = &reinterpret_cast<Unk_105fd40_S0*>(
                reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x78)[r0];
            result.field_0 = p0->field_28 == 0 ? 0 : reinterpret_cast<u64>(p0);
            return result;
        }
        result.field_0 = 0;
        return result;
    }
    result.field_0 = 0;
    return result;
}
