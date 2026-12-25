// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_c84840_Table;
struct Unk_c84840_Table : flatbuffers::Table {
    u32 field_a() const { return GetField<u32>(10, 0); }
    u64 field_c() const { return GetField<u64>(12, 0); }
    u32 field_e() const { return GetField<u32>(14, 0); }
    u32 field_10() const { return GetField<u32>(16, 0); }
    u32 field_12() const { return GetField<u32>(18, 0); }
    u8 field_14() const { return GetField<u8>(20, 0); }
    u64 field_16() const { return GetField<u64>(22, 0); }
};
bool Unk_c84570(u32, u32, const u64&, u32, u32, const u64&, bool);

// 0x7100c84840
bool Unk_c84840(void* a0) {
    const Unk_c84840_Table* table = static_cast<const Unk_c84840_Table*>(a0);
    return Unk_c84570(table->field_a(), table->field_12(), table->field_c(), table->field_e(),
                      table->field_10(), table->field_16(), table->field_14() != 0);
}
