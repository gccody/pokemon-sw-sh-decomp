// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_957f40_Return {
    Unk_957f40_Return() {}
    Unk_957f40_Return(const Unk_957f40_Return&);
};
struct Unk_957f40_S0 {
    u64 _0[0x8];
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_957f40_Return Unk_957d70(const char*);

// 0x7100957f40
Unk_957f40_Return Unk_957f40(u64, u32 a1) {
    Unk_957f40_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40,
             "bin/archive/graphics/mask_graphics/pattern_%02d.gfpak", a1 + 1);
    return Unk_957d70(reinterpret_cast<const char*>(&l0));
}
