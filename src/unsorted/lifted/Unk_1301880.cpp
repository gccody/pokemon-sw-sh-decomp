// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_136b5b0_Out;
struct Unk_762930;
struct Unk_767940;
struct Unk_2432540 {
    void Unk_136b5b0(Unk_136b5b0_Out*);
};
struct Unk_13038a0_S0 {
    u64 _0[0x4];
};
class Unk_23a7aa8;
bool Unk_767950(void*, u32);
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762930*);
bool Unk_765e60(void*, u32);
void Unk_768270(void* pokemon, u16 form, void* arg2);
void Unk_767430(void*, void*);
void Unk_13037f0(void*);
void Unk_767940_call(const Unk_767940*, u32);
void Unk_7628f0(Unk_23a7aa8*);

// 0x7101301880
void Unk_1301880(u64, void* a1) {
    if (Unk_767950(a1, 2)) {
        return;
    }
    if (Unk_762930_call(static_cast<const Unk_762930*>(a1)) != 0x287) {
        return;
    }
    u32 v0 = Unk_762940_call(static_cast<const Unk_762930*>(a1));
    if (v0 != 1 || Unk_765e60(a1, 0x224)) {
        if (static_cast<bool>(Unk_762940_call(static_cast<const Unk_762930*>(a1)))) {
            return;
        }
        if (!Unk_765e60(a1, 0x224)) {
            return;
        }
        Unk_768270(a1, 1, nullptr);
        return;
    }
    Unk_768270(a1, 0, nullptr);
}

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
    Unk_7628f0(reinterpret_cast<Unk_23a7aa8*>(a0));
}
