// Scope: common
#include <types.h>
struct Unk_1370760_Data {
    u32 words[16];
};
struct Unk_1370760_Entry {
    bool field_0[3];
    u8 _3[5];
    Unk_1370760_Data field_8;
    Unk_1370760_Data field_48;
    s32 field_88;
    s32 field_8c;
    u8 _90[0x20];
};
struct Unk_1370760_Self {
    u8 _0[0x60];
    Unk_1370760_Entry field_60[151];
};

// 0x7101370760
void Unk_1370760(u64 a0, u32 index, u32 kind, u32 value, void* a4) {
    Unk_1370760_Self* self = reinterpret_cast<Unk_1370760_Self*>(a0);
    if (index > 150 || static_cast<s32>(kind) > 2)
        return;
    Unk_1370760_Entry& entry = self->field_60[static_cast<s32>(index)];
    entry.field_0[kind] = true;
    entry.field_0[1] = true;
    if (entry.field_88 == 0) {
        entry.field_8 = *static_cast<const Unk_1370760_Data*>(a4);
        entry.field_8c = value;
    } else {
        entry.field_48 = *static_cast<const Unk_1370760_Data*>(a4);
        if (entry.field_8c < static_cast<s32>(value))
            entry.field_8c = value;
    }
    if (entry.field_88 < 999)
        entry.field_88++;
}
