// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24592d8;
struct Unk_173d6d0 {
    void Unk_173d6d0_free(Unk_24592d8*);
};
void Unk_17163e0(void*);
void Unk_1716390(void*);

// 0x710173d6d0
void Unk_173d6d0::Unk_173d6d0_free(Unk_24592d8* a0) {
    if (a0 == nullptr) {
        return;
    }
    Unk_17163e0(a0);
    Unk_1716390(a0);
}
