// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>



// 0x7101682460
bool Unk_1682460(void*, void* a1) {
    if ((*static_cast<nn::pia::Unk_165e060*>(a1) == nn::pia::Unk_165e060Value<0xc420>()) != 0 || *static_cast<nn::pia::Unk_165e060*>(a1) == nn::pia::Unk_165e060Value<0xc421>() || *static_cast<nn::pia::Unk_165e060*>(a1) == nn::pia::Unk_165e060Value<0x6c19>() || *static_cast<nn::pia::Unk_165e060*>(a1) == nn::pia::Unk_165e060Value<0xa46e>()) {
        return true;
    }
    return false;
}
