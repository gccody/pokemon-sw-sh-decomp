// Scope: common
#include <types.h>
#include <array>
struct Unk_caefc0_Self {
    bool Unk_Has(u64 id) const {
        for (s64 i = 0; i < field_2d8; ++i) {
            if (id == field_298.at(i))
                return true;
        }
        return false;
    }

    u64 _0[0x53];
    std::array<u64, 8> field_298;
    s32 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_caefc0_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_caefc0_Self, field_2d8, 0x2d8);

// 0x7100caefc0
void Unk_caefc0(void* a0, void* a1) {
    Unk_caefc0_Self* self = static_cast<Unk_caefc0_Self*>(a0);
    u64* id = static_cast<u64*>(a1);
    if (static_cast<u32>(self->field_2d8) < 8) {
        if (self->Unk_Has(*id))
            return;
        s32 index = self->field_2d8++;
        self->field_298.at(index) = *id;
    }
}
