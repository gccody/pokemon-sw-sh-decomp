// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7fea50_Return {
    Unk_7fea50_Return() {}
    Unk_7fea50_Return(const Unk_7fea50_Return&);
};
struct Unk_7fea50_Self {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_7fea50_Self, field_8, 0x8);
struct Unk_7fea50_S0 {
    u64 _0[0x20];
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_7fea50_Return Unk_76d0d0(const char*);

// 0x71007fea50
Unk_7fea50_Return Unk_7fea50(void* a0) {
    Unk_7fea50_Self* self = static_cast<Unk_7fea50_Self*>(a0);
    Unk_7fea50_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x100, "bin/battle/talk/%s.gfbbt",
             reinterpret_cast<const char*>(self->field_8));
    return Unk_76d0d0(reinterpret_cast<const char*>(&l0));
}
