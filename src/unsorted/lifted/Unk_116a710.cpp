// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241bfb0 {
    virtual ~Unk_241bfb0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_241bfb0(u64);
    u8 _8[0x128];
};
struct Unk_241bf78 : Unk_241bfb0 {
    ~Unk_241bf78();
    Unk_241bf78(u64);
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_241bf78, field_130, 0x130);
void Unk_116a780();

// 0x710116a710
Unk_241bf78::Unk_241bf78(u64 a0) : Unk_241bfb0(a0) {
    field_130 = 0;
}

// 0x710116a750
u64 Unk_116a750(void*, u64 a1) {
    Unk_116a780();
    return a1;
}
