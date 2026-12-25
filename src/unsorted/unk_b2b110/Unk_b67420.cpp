// Scope: common
// What is loaded for the battle scene (Unk_23d08c0.h) is told of who wants it. Placeholder names:
// rename once the classes are known.
#include "unsorted/unk_b2b110/Unk_23d08c0.h"

// Tells what the handle leads to who wants it.
// 0x7100b67420
void Unk_b67420(Unk_23d08c0* self, bool start, Unk_23d2148_Handle handle, void* a3, u32 a4) {
    if (!Unk_23d2148_IsAlive(handle))
        return;
    if (start)
        Unk_23d2148_LockIn<Unk_27d85b8>(handle).Get()->vf9(a3, a4);
    else
        Unk_23d2148_LockIn<Unk_27d85b8>(handle).Get()->vf10(a3, a4);
}
