// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16868b0_Return {
    Unk_16868b0_Return() {}
    Unk_16868b0_Return(const Unk_16868b0_Return&);
};
Unk_16868b0_Return Unk_1689d00(void*, u64, u32, u32);
extern void* Unk_27fb2a8;

// 0x71016868b0
Unk_16868b0_Return Unk_16868b0(u64 a0, u32 a1) {
    return Unk_1689d00(Unk_27fb2a8, a0 + 0x498, 8, a1);
}
