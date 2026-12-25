// Scope: common
#include <types.h>
struct Unk_13d3960_Item {
    u8 _0[0x58];
    u64 field_58;
};
extern const u64 Unk_1b14200;
struct Unk_13d3960_Entry {
    Unk_13d3960_Item* field_0;
    u8 _8[0x38];
    const u64& Get() const { return field_0 != nullptr ? field_0->field_58 : Unk_1b14200; }
};
struct Unk_13d3960_Self {
    u8 _0[0x60];
    Unk_13d3960_Entry* field_60;
    Unk_13d3960_Entry* field_68;
};

// 0x71013d3960
Unk_13d3960_Entry* Unk_13d3960(const Unk_13d3960_Self* self, const u64& key) {
    for (Unk_13d3960_Entry *it = self->field_60, *end = self->field_68; it != end; it++) {
        Unk_13d3960_Entry& entry = *it;
        if (entry.Get() == key)
            return &entry;
    }
    return nullptr;
}
