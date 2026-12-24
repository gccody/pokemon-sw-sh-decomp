// Scope: common
#include <types.h>
#include <vector>
struct Unk_9890c0_Item {
    u64 _0[4];
    std::vector<bool> field_20;
    u64 _38[0x12];
};
PKMN_SIZE_ASSERT(Unk_9890c0_Item, 0xc8);
struct Unk_9890c0_Self_5c0 {
    u64 _0[0x64];
    std::vector<Unk_9890c0_Item> field_320;
};
struct Unk_9890c0_Self {
    u64 _0[0xb8];
    Unk_9890c0_Self_5c0* field_5c0;
};
inline void Unk_9890c0_Set(Unk_9890c0_Self_5c0* p, s32 i, s32 j, bool value) {
    p->field_320.at(i).field_20.at(j) = value;
}

// 0x71009890c0
void Unk_9890c0(void* a0, s32 a1, s32 a2, bool a3) {
    Unk_9890c0_Self* p0 = static_cast<Unk_9890c0_Self*>(a0);
    if (p0->field_5c0 != nullptr) {
        Unk_9890c0_Set(p0->field_5c0, a1, a2, a3);
    }
}
