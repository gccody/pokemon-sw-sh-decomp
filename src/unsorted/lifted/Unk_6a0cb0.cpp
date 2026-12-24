// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

f64 Unk_6a3260(void*, u32);
void Unk_6ae4c0(void*, f64);
void Unk_6acab0(void*, u32);
void Unk_6a3a60(void*);
void Unk_6a2b70(void*);
extern u8 Unk_23a24ec __attribute__((visibility("hidden")));
extern void* Unk_2778be8;
extern void* Unk_24ba170;
extern void* Unk_24ba160;
extern void* Unk_2778bf8;

// 0x71006a0cb0
void Unk_6a0cb0(f64 a0) {
    u8 v0 = Unk_23a24ec;
    if (v0 == 4) {
        return;
    }
    void* p0 = Unk_2778be8;
    u32 v2;
    f64 v3;
    if (p0 != nullptr) {
        f64 r0 = Unk_6a3260(p0, 0);
        u8 v1 = Unk_23a24ec;
        v2 = v1;
        v3 = r0;
    } else {
        v2 = v0;
        v3 = a0;
    }
    if (v2 != 1) {
        Unk_6ae4c0(Unk_24ba170, v3);
        Unk_6acab0(Unk_24ba160, Unk_23a24ec);
        Unk_6a3a60(Unk_2778bf8);
    }
    Unk_6a2b70(Unk_2778be8);
    Unk_23a24ec = 4;
}
