// Scope: common
// The constructor of Unk_d4e390_Object: its species and how it looks, how it acts, and the table
// of what it does. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_d4e390.h"

inline bool Unk_GetBool(const Unk_Table* table, u16 field) {
    return table->Get<u8>(field, 0) != 0;
}

// A vector of tables: each element is the offset from itself to its table.
struct Unk_d4e390_Tables {
    u32 size() const { return field_0; }
    const Unk_Table* Get(u64 i) const {
        const u8* p = reinterpret_cast<const u8*>(this + 1) + i * sizeof(u32);
        return reinterpret_cast<const Unk_Table*>(p + *reinterpret_cast<const u32*>(p));
    }

    u32 field_0;
};

// 0x7100d4e390
Unk_d4e390_Object::Unk_d4e390_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23e4758(allocator, &field_78, const_cast<Unk_Table*>(arg->GetPointer<Unk_Table>(6))),
      field_5bc(arg->Get<u32>(8, 0)),
      field_5c0(arg->Get<u32>(0xa, 0)),
      field_5c4(arg->Get<u32>(0xc, 0)),
      field_5c8(Unk_GetBool(arg, 0xe)),
      field_5cc(arg->Get<u32>(0x10, 0)),
      field_5d8(arg->Get<u64>(0x12, 0)),
      field_5e0(arg->Get<u64>(0x14, 0)),
      field_610(arg->Get<u64>(0x16, 0)),
      field_7a8(arg->Get<f32>(0x1a, 0.0f)),
      field_7b0(arg->GetPointer<Unk_Table>(0x1c)),
      field_7d8(arg->Get<u32>(0x1e, 0)),
      field_7d9(arg->Get<u32>(0x20, 0)),
      field_7da(Unk_GetBool(arg, 0x22)) {
    field_4ca = true;
    vf74(true);
    if (const auto* entries = arg->GetPointer<Unk_d4e390_Tables>(0x18)) {
        const u64 count = entries->size();
        for (u64 i = 0; i < count; ++i) {
            auto& out = field_618.at(i);
            const Unk_Table* entry = entries->Get(i);
            out.field_0 = entry->Get<u32>(4, 0);
            if (Unk_GetBool(entry, 0xc))
                out.field_4 = entry->Get<f32>(0xe, 0.0f);
            else
                out.field_4 = 0.0f;
            out.field_8 = entry->Get<u32>(6, 0);
            out.field_c = entry->Get<u32>(8, 0);
        }
    }
    if (field_7b0.field_20 < 1 || field_7b0.field_20 > 3)
        field_7b0.field_20 = 3;
    if (field_7d9 >= 13)
        field_7d9 = 13;
    field_378 |= 0x1000;
}
