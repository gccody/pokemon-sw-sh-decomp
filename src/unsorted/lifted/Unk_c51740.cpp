// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239f010;
struct Unk_23dc388;
struct Unk_c51740_S0 {
    u64 _0[0x1];
};
struct Unk_c51740_S1 {
    u64 _0[0x1];
};
template <class T0>
void Unk_c52310(void*, void*);

// 0x7100c51740
void Unk_c51740(void* a0) {
    Unk_c51740_S1 l1;
    Unk_c51740_S0 l0;
    Unk_c52310<Unk_23dc388>(a0, &l0);
    Unk_c52310<Unk_239f010>(a0, &l1);
}
