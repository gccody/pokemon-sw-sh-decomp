// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_de6c50_Table;
struct Unk_de6c50_Table : flatbuffers::Table {
    u16 field_a() const { return GetField<u16>(10, 0); }
    u16 field_c() const { return GetField<u16>(12, 0); }
    const flatbuffers::Vector<u16>* field_e() const {
        return GetPointer<const flatbuffers::Vector<u16>*>(14);
    }
};
struct Unk_de6c50_Local1d0 {
    u16 field_0;
    u16 field_2;
    u16 field_4;
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_de6c50_Local1d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_de6c50_Local1d0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_de6c50_Local1d0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_de6c50_Local1d0, field_6, 0x6);
void Unk_de6a30(void*, void*, u32);

// 0x7100de6c50
u32 Unk_de6c50(u64 a0, void* a1, u32 a2, void* a3) {
    u16* p3_ = static_cast<u16*>(a3);
    u32 count = static_cast<const Unk_de6c50_Table*>(a1)->field_e()->size();
    if (count < a2)
        return 0xdb;
    u32 v1 = static_cast<const Unk_de6c50_Table*>(a1)->field_c();
    if (static_cast<s32>(v1) > static_cast<s32>(a2))
        return 0xdb;
    u16 indices[200];
    for (u32 i = 0; i < count; ++i)
        indices[i] = i;
    Unk_de6a30(reinterpret_cast<void*>(a0), indices + v1, count - v1);
    for (s32 i = 0; i < static_cast<s32>(a2); ++i)
        p3_[i] = static_cast<const Unk_de6c50_Table*>(a1)->field_e()->Get(
            indices[static_cast<s32>(a2) - 1 - i]);
    return static_cast<const Unk_de6c50_Table*>(a1)->field_a();
}
