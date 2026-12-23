// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_1215a20(void*);
void Unk_1215bc0(void*, u64);

// 0x7101215b70
void Unk_1215b70(u64 a0) {
    void* self = reinterpret_cast<u8*>(a0) - 0x78;
    Unk_1215a20(self);
}

// 0x7101215d10
void Unk_1215d10(u64 a0, u64 a1) {
    void* self = reinterpret_cast<u8*>(a0) - 0x78;
    Unk_1215bc0(self, a1);
}
