// Scope: common
#include <types.h>
struct Unk_173e5e0;
struct Unk_16c2ea0_Arg1 {
    u8 _0[0x39];
    u8 field_39;
};
PKMN_OFFSET_ASSERT(Unk_16c2ea0_Arg1, field_39, 0x39);
struct Unk_16c2ea0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x100];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_16c2ea0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c2ea0_Self, field_110, 0x110);
void* Unk_173e5e0_get(const Unk_173e5e0*);

// 0x71016c2ea0
bool Unk_16c2ea0(void* a0, void* a1) {
    Unk_16c2ea0_Self* self = static_cast<Unk_16c2ea0_Self*>(a0);
    Unk_16c2ea0_Arg1* p1_ = static_cast<Unk_16c2ea0_Arg1*>(a1);
    u8 v0 = p1_->field_39;
    if (!(v0 & 1)) {
        if (!(v0 & 2)) {
            return Unk_173e5e0_get(reinterpret_cast<const Unk_173e5e0*>(p1_)) == self->field_8;
        }
        return false;
    }
    if (reinterpret_cast<u64>(Unk_173e5e0_get(reinterpret_cast<const Unk_173e5e0*>(p1_))) >> 0x20 != 0) {
        return false;
    }
    void* r0 = Unk_173e5e0_get(reinterpret_cast<const Unk_173e5e0*>(p1_));
    if (static_cast<u32>(reinterpret_cast<u64>(r0)) != 0) {
        u32 v1 = self->field_110;
        u32 bits = static_cast<u32>(reinterpret_cast<u64>(r0));
        if ((v1 & bits) == 0) {
            return false;
        }
        if ((p1_->field_39 & 2) && (bits & ~v1) == 0) {
            return false;
        }
        return true;
    }
    return (p1_->field_39 & 2) == 0;
}
