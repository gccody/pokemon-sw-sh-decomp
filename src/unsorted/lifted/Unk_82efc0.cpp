// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/unk_82e410/Handler.h"

struct Unk_7ee6b0;
struct Unk_80e230;
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
void Unk_80e230_call(const Unk_80e230*, u32, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x710082efc0
void Unk_82efc0(Unk_23acef8* self, Unk_23acc98_Result& result, const Unk_82efc0_Arg& arg) {
    result.field_0 = false;
    if (!Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(arg.field_0), 0xf)) {
        return;
    }
    if (arg.field_8 != 0) {
        void* r0 = Unk_23acc98_Field20(self);
        Unk_80e230_call(static_cast<const Unk_80e230*>(r0), 0x4b0,
                        Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(arg.field_0)));
    }
    result.field_0 = true;
}
