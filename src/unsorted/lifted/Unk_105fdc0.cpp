// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_105fdc0_Return {
    Unk_105fdc0_Return() {}
    Unk_105fdc0_Return(const Unk_105fdc0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_105fdc0_Return, field_0, 0x0);
struct Unk_105fdc0_S0 {
    u64 _0[0x5];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_105fdc0_S0, field_28, 0x28);
u64 Unk_1061810(u64);
u8 Unk_6ae9d0(u64);
extern u64 Unk_27d1048;

// 0x710105fdc0
Unk_105fdc0_Return Unk_105fdc0(u64 a0) {
    Unk_105fdc0_Return result;
    u64 v0 = Unk_27d1048;
    if (v0 != 0) {
        u64 r0 = Unk_1061810(v0);
        if (r0 != 0) {
            u8 r1 = Unk_6ae9d0(r0);
            if (r1 <= 7) {
                Unk_105fdc0_S0* p0 = &reinterpret_cast<Unk_105fdc0_S0*>(
                    reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x78)[r1];
                result.field_0 = p0->field_28 == 0 ? 0 : reinterpret_cast<u64>(p0);
                return result;
            }
            result.field_0 = 0;
            return result;
        }
        result.field_0 = 0;
        return result;
    }
    result.field_0 = 0;
    return result;
}
