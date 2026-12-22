// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10e4280_Listener;
struct Unk_6a7050_Self {
    u64 _0[0x5];
    void* field_28;
    void* field_30;
    void* field_38;
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_6a7050_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a7050_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6a7050_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6a7050_Self, field_40, 0x40);

// 0x71006a7050
void Unk_6a7050(u64 a0, Unk_10e4280_Listener* a1) {
    void** p0;
    if (reinterpret_cast<Unk_6a7050_Self*>(a0)->field_28 != a1) {
        if (reinterpret_cast<Unk_6a7050_Self*>(a0)->field_30 != a1) {
            if (reinterpret_cast<Unk_6a7050_Self*>(a0)->field_38 != a1) {
                if (reinterpret_cast<Unk_6a7050_Self*>(a0)->field_40 != a1) {
                    return;
                }
                p0 = &reinterpret_cast<Unk_6a7050_Self*>(a0)->field_40;
            } else {
                p0 = &reinterpret_cast<Unk_6a7050_Self*>(a0)->field_38;
            }
        } else {
            p0 = &reinterpret_cast<Unk_6a7050_Self*>(a0)->field_30;
        }
    } else {
        p0 = &reinterpret_cast<Unk_6a7050_Self*>(a0)->field_28;
    }
    *p0 = nullptr;
}
