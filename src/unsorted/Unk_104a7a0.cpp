// Scope: common
#include <types.h>
#include <vector>
struct Unk_104a300;
struct Unk_104a7a0_Return {
    explicit Unk_104a7a0_Return(void* value) : field_0(value) {}
    Unk_104a7a0_Return(const Unk_104a7a0_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_104a7a0_Return, field_0, 0x0);
struct Unk_104a7a0_Self {
    u64 _0[0x3];
    u16 field_18;
    u8 _1a[0x6];
    u8 field_20[0x38];
    std::vector<bool> field_58;
};
PKMN_OFFSET_ASSERT(Unk_104a7a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_104a7a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_104a7a0_Self, field_58, 0x58);
u16 Unk_104a300_call(const Unk_104a300*);
inline bool Unk_104a7a0_IsComplete(std::vector<bool>& flags) {
    for (bool set : flags) {
        if (!set)
            return false;
    }
    return true;
}

// 0x710104a7a0
Unk_104a7a0_Return Unk_104a7a0(void* a0) {
    Unk_104a7a0_Self* self = static_cast<Unk_104a7a0_Self*>(a0);
    if (Unk_104a7a0_IsComplete(self->field_58)) {
        void* data = self->field_20;
        if (self->field_18 == Unk_104a300_call(static_cast<const Unk_104a300*>(data)))
            return Unk_104a7a0_Return(data);
    }
    return Unk_104a7a0_Return(nullptr);
}
