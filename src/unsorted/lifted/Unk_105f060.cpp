// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240c6a8 {
    void vf1();
};

// 0x710105f060
void Unk_105f060(u64 a0) {
    reinterpret_cast<Unk_240c6a8*>(a0 - 0x50)->Unk_240c6a8::vf1();
}

// 0x710105f070
void Unk_105f070(u64 a0) {
    reinterpret_cast<Unk_240c6a8*>(a0 - 0x58)->Unk_240c6a8::vf1();
}
