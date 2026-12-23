// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

extern "C" int at_quick_exit(void (*)());
void Unk_174fe70() __attribute__((visibility("hidden")));

// 0x710174fee0
void Unk_174fee0() {
    at_quick_exit(reinterpret_cast<void (*)()>(&Unk_174fe70));
}
