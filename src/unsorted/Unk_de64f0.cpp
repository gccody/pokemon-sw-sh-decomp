// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_de64f0_Table;
struct Unk_de64f0_Table : flatbuffers::Table {
    u32 field_12() const { return GetField<u32>(18, 0); }
    u32 field_18() const { return GetField<u32>(24, 0); }
    s32 field_1c() const { return GetField<s32>(28, 0); }
    u32 field_1e() const { return GetField<u32>(30, 0); }
    u32 field_20() const { return GetField<u32>(32, 0); }
    u32 field_22() const { return GetField<u32>(34, 0); }
    u32 field_24() const { return GetField<u32>(36, 0); }
    u32 field_26() const { return GetField<u32>(38, 0); }
    u32 field_28() const { return GetField<u32>(40, 0); }
    u32 field_2a() const { return GetField<u32>(42, 0); }
    u32 field_2c() const { return GetField<u32>(44, 0); }
    u32 field_2e() const { return GetField<u32>(46, 0); }
};
struct Unk_de64f0_Arg2 {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x8];
    u32 field_28;
    u16 field_2c;
    u16 field_2e;
    u16 field_30;
    u16 field_32;
    u8 field_34;
    u8 _35[0x1];
    u16 field_36;
    u16 field_38;
    u16 field_3a;
    u16 field_3c;
    u16 field_3e;
    u16 field_40;
};
PKMN_OFFSET_ASSERT(Unk_de64f0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_de64f0_Arg2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_de64f0_Arg2, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_de64f0_Arg2, field_2e, 0x2e);
PKMN_OFFSET_ASSERT(Unk_de64f0_Arg2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_de64f0_Arg2, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_de64f0_Arg2, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_de64f0_Arg2, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_de64f0_Arg2, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_de64f0_Arg2, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_de64f0_Arg2, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_de64f0_Arg2, field_3e, 0x3e);
PKMN_OFFSET_ASSERT(Unk_de64f0_Arg2, field_40, 0x40);
extern const u64 Unk_1f25c40[] __attribute__((visibility("hidden")));

// 0x7100de64f0
void Unk_de64f0(void* a0, void* a1, void* a2) {
    const Unk_de64f0_Table* table = static_cast<const Unk_de64f0_Table*>(a1);
    Unk_de64f0_Arg2* p2_ = static_cast<Unk_de64f0_Arg2*>(a2);
    p2_->field_28 = table->field_18();
    p2_->field_2c = table->field_12();
    p2_->field_2e = 0x32;
    if (table->CheckField(0x1c) != 0) {
        s64 v0 = table->field_1c();
        if (static_cast<u32>(v0) <= 2)
            p2_->field_18 = Unk_1f25c40[v0];
    } else {
        p2_->field_18 = 0x3ffffffff;
    }
    switch (table->field_20()) {
        case 0:
            p2_->field_30 = 0xff;
            break;
        case 1:
            p2_->field_30 = 0;
            break;
        case 2:
            p2_->field_30 = 1;
            break;
    }
    u32 v2 = table->field_1e();
    switch (v2) {
        case 0x19:
            p2_->field_32 = 0xffff;
            break;
        default:
            p2_->field_32 = v2;
            break;
    }
    switch (table->field_2e()) {
        case 0:
            p2_->field_34 = 0;
            break;
        case 1:
            p2_->field_34 = 1;
            break;
        case 2:
            p2_->field_34 = 2;
            break;
        case 3:
            p2_->field_34 = 0xff;
            break;
        case 4:
            p2_->field_34 = 0xfe;
            break;
    }
    p2_->field_36 = table->field_28() != static_cast<u32>(-1) ? table->field_28() : 0xffff;
    p2_->field_38 = table->field_24() != static_cast<u32>(-1) ? table->field_24() : 0xffff;
    p2_->field_3a = table->field_26() != static_cast<u32>(-1) ? table->field_26() : 0xffff;
    p2_->field_3c = table->field_2a() != static_cast<u32>(-1) ? table->field_2a() : 0xffff;
    p2_->field_3e = table->field_2c() != static_cast<u32>(-1) ? table->field_2c() : 0xffff;
    p2_->field_40 = table->field_22() != static_cast<u32>(-1) ? table->field_22() : 0xffff;
}
