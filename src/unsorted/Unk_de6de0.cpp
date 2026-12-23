// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_de6de0_Table;
struct Unk_de6de0_Table : flatbuffers::Table {
    u16 field_a() const { return GetField<u16>(10, 0); }
    const flatbuffers::Vector<u16>* field_e() const {
        return GetPointer<const flatbuffers::Vector<u16>*>(14);
    }
};
struct Unk_de6de0_Arg3 {
    u16 field_0;
    u8 field_2[0x8];
};
PKMN_OFFSET_ASSERT(Unk_de6de0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_de6de0_Arg3, field_2, 0x2);

// 0x7100de6de0
u32 Unk_de6de0(u64, void* a1, u32 a2, void* a3) {
    u16* out = static_cast<u16*>(a3);
    const flatbuffers::Vector<u16>* p0 = static_cast<const Unk_de6de0_Table*>(a1)->field_e();
    if (p0->size() < a2) {
        return 0xdb;
    }
    for (s32 i = 0; i < static_cast<s32>(a2); ++i)
        out[i] = static_cast<const Unk_de6de0_Table*>(a1)->field_e()->Get(a2 - 1 - i);
    return static_cast<const Unk_de6de0_Table*>(a1)->field_a();
}
