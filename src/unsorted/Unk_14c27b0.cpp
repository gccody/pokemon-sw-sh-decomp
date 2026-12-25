// Scope: common
#include <types.h>
struct Unk_14c5510;
struct Unk_14c5e70;
struct Unk_14c27b0_Arg1 {
    u8 _0[0x1];
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_14c27b0_Arg1, field_1, 0x1);
struct Unk_14c27b0_Self {
    u64 _0[0x22];
    void* field_110;
    u8 _118[0x55a];
    bool field_672;
};
PKMN_OFFSET_ASSERT(Unk_14c27b0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14c27b0_Self, field_672, 0x672);
void Unk_14c5510_set(const Unk_14c5510*);
bool Unk_14c5e70_check(const Unk_14c5e70*);

// 0x71014c27b0
bool Unk_14c27b0(void* a0, void* a1) {
    Unk_14c27b0_Self* self = static_cast<Unk_14c27b0_Self*>(a0);
    Unk_14c27b0_Arg1* p1_ = static_cast<Unk_14c27b0_Arg1*>(a1);
    switch (p1_->field_1) {
        case 0:
            if (!self->field_672) {
                return true;
            }
            Unk_14c5510_set(static_cast<const Unk_14c5510*>(self->field_110));
            ++p1_->field_1;
            [[fallthrough]];
        case 1:
            if (!Unk_14c5e70_check(static_cast<const Unk_14c5e70*>(self->field_110))) {
                break;
            }
            self->field_672 = false;
            ++p1_->field_1;
            return true;
        case 2:
            return true;
    }
    return false;
}
