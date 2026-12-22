// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_f89f60(void*);
void Unk_f8a050(void*, void*, u64);

// 0x7100f8a040
void Unk_f8a040(u64 a0) {
    Unk_f89f60(reinterpret_cast<void*>(a0 - 0x78));
}

// 0x7100f8a580
void Unk_f8a580(u64 a0, void* a1, u64 a2) {
    Unk_f8a050(reinterpret_cast<void*>(a0 - 0x78), a1, a2);
}

// 0x7100f8db00
void Unk_f8db00(void* a0) {
    operator delete(a0);
}
