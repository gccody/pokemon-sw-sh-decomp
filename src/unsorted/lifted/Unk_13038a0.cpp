// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_136b5b0_Out;
struct Unk_767940;
struct Unk_2432540 {
    void Unk_136b5b0(Unk_136b5b0_Out*);
};
struct Unk_13038a0_S0 {
    u64 _0[0x4];
};
bool Unk_767950(void*, u32);
void Unk_767430(void*, void*);
void Unk_13037f0(void*);
void Unk_767940_call(const Unk_767940*, u32);
void Unk_7628f0(void*);

// 0x71013038a0
void Unk_13038a0(void* a0, void* a1) {
    if (!Unk_767950(a0, 2)) {
        Unk_13038a0_S0 l0;
        memset(&l0, 0, 0x20);
        static_cast<Unk_2432540*>(a1)->Unk_136b5b0(reinterpret_cast<Unk_136b5b0_Out*>(&l0));
        Unk_767430(a0, &l0);
    }
    Unk_13037f0(a0);
    Unk_767940_call(static_cast<const Unk_767940*>(a0), 0);
    Unk_7628f0(a0);
}
