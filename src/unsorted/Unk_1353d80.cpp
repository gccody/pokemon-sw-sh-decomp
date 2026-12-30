// Scope: common
#include <types.h>
struct Unk_1353c70_Entry {
    u16 field_0;
    u32 Unk_Low() const { return field_0 & 0xff; }
    u32 Unk_High() const { return field_0 >> 8; }
    bool Unk_IsSet() const { return Unk_High() < 32 && Unk_Low() < 30; }
    void Unk_SetHigh(u32 value) { field_0 = (field_0 & 0xff) | (value << 8); }
};
struct Unk_1353c70_Self {
    u8 _0[0x524];
    Unk_1353c70_Entry field_524[6][6];
};
// 0x7101353d80
u32 Unk_1353d80(u64 a0, u32 a1, u32 a2, u32 a3) {
    if (a1 >= 32 || a2 >= 30 || a3 >= 6) {
        return 6;
    }
    const Unk_1353c70_Self* self = reinterpret_cast<const Unk_1353c70_Self*>(a0);
    for (u32 i = 0; i < 6; ++i) {
        const Unk_1353c70_Entry& entry = self->field_524[a3][i];
        if (entry.Unk_High() == a1 && entry.Unk_Low() == a2) {
            return i;
        }
    }
    return 6;
}

// Closes the gaps in a team: each empty place takes the next one that is set.
// 0x7101354070
void Unk_1354070(u64 a0, u32 team) {
    Unk_1353c70_Self* self = reinterpret_cast<Unk_1353c70_Self*>(a0);
    if (team > 5)
        return;
    for (u32 i = 0; i < 6; ++i) {
        if (self->field_524[team][i].Unk_IsSet())
            continue;
        u32 found = 6;
        for (u32 j = i + 1; j < 6; ++j) {
            if (self->field_524[team][j].Unk_IsSet()) {
                found = j;
                break;
            }
        }
        if (found < 6) {
            self->field_524[team][i] = self->field_524[team][found];
            self->field_524[team][found].field_0 = 0xffff;
        }
    }
}
