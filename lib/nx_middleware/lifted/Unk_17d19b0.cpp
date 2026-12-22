// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/util.h>

extern f32 Unk_27fd888 __attribute__((visibility("hidden")));

// 0x71017d19b0
void Unk_17d19b0() {
    f32 v0 = nn::util::FloatPi;
    Unk_27fd888 = v0 + v0;
}
