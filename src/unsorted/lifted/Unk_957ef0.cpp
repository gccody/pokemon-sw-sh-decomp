// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_957ef0_Return {
    Unk_957ef0_Return() {}
    Unk_957ef0_Return(const Unk_957ef0_Return&);
};
struct Unk_957ef0_S0 {
    u64 _0[0x8];
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_957ef0_Return Unk_957d70(const char*);

// 0x7100957ef0
Unk_957ef0_Return Unk_957ef0(u64, u32 a1) {
    u32 v0 = a1 + 1;
    Unk_957ef0_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40,
             "bin/graphics/mask_graphics/pattern_%02d/pattern_%02d.gfbmdl", v0, v0);
    return Unk_957d70(reinterpret_cast<const char*>(&l0));
}
