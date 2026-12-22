// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_244b758 {
    ~Unk_244b758();
};
void Unk_15b6e10(void*);

// 0x710157de60
void Unk_157de60(void* a0) {
    static_cast<Unk_244b758*>(a0)->~Unk_244b758();
    Unk_15b6e10(a0);
}

// 0x710157de90
void Unk_157de90(u64 a0) {
    reinterpret_cast<Unk_244b758*>(a0 - 0xa0)->~Unk_244b758();
    Unk_15b6e10(reinterpret_cast<void*>(a0 - 0xa0));
}
