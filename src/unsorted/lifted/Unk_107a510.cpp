// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240cf68 {
    ~Unk_240cf68();
};

// 0x710107a510
void Unk_107a510(void* a0) {
    static_cast<Unk_240cf68*>(a0)->~Unk_240cf68();
    operator delete(a0);
}
