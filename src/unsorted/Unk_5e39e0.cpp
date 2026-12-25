// Scope: common
// Finds a value by its key in a table. Placeholder names: rename once the
// classes are known.
#include <types.h>
struct Unk_5e39e0_Entry {
    u32 field_0;
    u32 field_4;
    u8 _8[0x10];
};
struct Unk_5e39e0_Table {
    u8 _0[0x10];
    u32 field_10;
    Unk_5e39e0_Entry* field_18;
    u64* field_20;
};
struct Unk_5e39e0_Key {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    const u64& Get() const { return field_18 == 0 ? field_0 : field_8; }
};
// 0x71005e39e0
u64 Unk_5e39e0(void* a0, void* a1) {
    const Unk_5e39e0_Table* table = *static_cast<Unk_5e39e0_Table**>(a0);
    const Unk_5e39e0_Key* key = static_cast<const Unk_5e39e0_Key*>(a1);
    if (table == nullptr)
        return 0;
    const u64* p = &key->field_8;
    if (key->field_18 == 0)
        p = &key->field_0;
    const u64 name = *p;
    const u32 count = table->field_10;
    for (u32 i = 0; i < count; ++i)
        if (name == table->field_20[i])
            return table->field_18[i].field_4;
    return 0;
}
