// Scope: common
#include <types.h>
struct Unk_1353c70_Entry {
    u16 field_0;
    u32 Unk_Low() const { return field_0 & 0xff; }
    u32 Unk_High() const { return field_0 >> 8; }
    void Unk_SetHigh(u32 value) { field_0 = (field_0 & 0xff) | (value << 8); }
};
struct Unk_1353c70_Self {
    u8 _0[0x524];
    Unk_1353c70_Entry field_524[6][6];
};
// 0x7101353c70
bool Unk_1353c70(u64 a0, u32 a1, u32 a2, u32 a3) {
    if (a1 >= 32 || a2 >= 30 || a3 >= 6) {
        return false;
    }
    const Unk_1353c70_Self* self = reinterpret_cast<const Unk_1353c70_Self*>(a0);
    for (u32 i = 0; i < 6; ++i) {
        const Unk_1353c70_Entry& entry = self->field_524[a3][i];
        if (entry.Unk_High() == a1 && entry.Unk_Low() == a2) {
            return true;
        }
    }
    return false;
}
