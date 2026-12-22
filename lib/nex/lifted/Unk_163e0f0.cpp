// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24555e8 {
    ~Unk_24555e8();
};
void Unk_15b6e10(void*);

// 0x710163e0f0
void Unk_163e0f0(void* a0) {
    static_cast<Unk_24555e8*>(a0)->~Unk_24555e8();
    Unk_15b6e10(a0);
}
