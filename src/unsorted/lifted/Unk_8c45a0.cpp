// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7efe00;
struct Unk_8c45a0_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8c45a0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8c45a0_Arg1, field_8, 0x8);
void* Unk_8c20a0(void*, u32);
bool Unk_7ef2b0_call(void*);
bool Unk_8c2580(u64, void*, u32);
u8 Unk_7efe00_getField33c(const Unk_7efe00*);
u32 Unk_7efef0(void*, u8);

// 0x71008c45a0
u64 Unk_8c45a0(void* a0, void* a1) {
    Unk_8c45a0_Arg1* p1_ = static_cast<Unk_8c45a0_Arg1*>(a1);
    u32 v0 = p1_->field_0;
    u32 v1 = p1_->field_8;
    void* r0 = Unk_8c20a0(a0, v0);
    if (!Unk_7ef2b0_call(r0)) {
        if ((v0 | 2) != 3) {
            return Unk_8c2580(reinterpret_cast<u64>(a0), r0, v1);
        }
        u8 r1 = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(r0));
        if (r1 != 0) {
            u32 v2 = 0;
            do {
                if (Unk_7efef0(r0, static_cast<u8>(v2)) == v1) {
                    return 1;
                }
                u32 v3 = v2 + 1;
                v2 = v3;
            } while (v2 < r1);
        }
    }
    return 0;
}
