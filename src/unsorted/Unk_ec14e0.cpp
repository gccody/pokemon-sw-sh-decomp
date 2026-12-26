// Scope: common
#include <types.h>
struct Unk_ec14e0_Id {
    bool IsNone() const { return v[0] == 0 && v[1] == 0; }
    bool operator==(const Unk_ec14e0_Id& other) const {
        return v[0] == other.v[0] && v[1] == other.v[1];
    }
    u64 v[2];
};
struct Unk_ec14e0_Entry {
    Unk_ec14e0_Id field_0;
    u8 _10[0x70];
};
struct Unk_ec14e0_Self {
    u8 _0[0xa0];
    Unk_ec14e0_Entry field_a0[3];
    u8 _220[0xb0];
    u8 field_2d0[8];
    Unk_ec14e0_Id field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_ec14e0_Self, field_2d0, 0x2d0);
struct Unk_eaa040_Return;
bool Unk_1047180(void*, const Unk_eaa040_Return&);

// 0x7100ec14e0
void Unk_ec14e0(void* a0) {
    Unk_ec14e0_Self* self = static_cast<Unk_ec14e0_Self*>(a0);
    for (Unk_ec14e0_Entry& entry : self->field_a0) {
        if (!entry.field_0.IsNone() &&
            (Unk_1047180(self->field_2d0, *reinterpret_cast<const Unk_eaa040_Return*>(&entry)) ||
             entry.field_0 == self->field_2d8))
            entry.field_0 = {};
    }
}
