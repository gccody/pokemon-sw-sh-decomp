// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14b2b20_Part;
struct Unk_17ac790_Result {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17ac790_Result, field_4, 0x4);
Unk_17ac790_Result* Unk_17ac790(Unk_14b2b20_Part*, const char*);

// 0x710130b2b0
bool Unk_130b2b0(void* a0, u32 a1) {
    Unk_17ac790_Result* r0;
    Unk_17ac790_Result* r1;
    Unk_17ac790_Result* p0;
label0:;
    if (a0 != nullptr) {
    label1:;
        r0 = Unk_17ac790(static_cast<Unk_14b2b20_Part*>(a0), "n_sh");
        if (r0 == nullptr) {
        label2:;
            r1 = Unk_17ac790(static_cast<Unk_14b2b20_Part*>(a0), "no_short");
            if (r1 == nullptr) {
            label3:;
                return a1 - 2 < 5;
            }
        label4:;
            p0 = r1;
        } else {
        label5:;
            p0 = r0;
        }
    label6:;
        if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(p0->field_4)) !=
            0) {
        label7:;
            return false;
        }
    label8:;
        return a1 - 2 < 5;
    }
label9:;
    return a1 - 2 < 5;
}
