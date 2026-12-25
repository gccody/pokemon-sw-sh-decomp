// Scope: common
// Pia's mesh protocol: a message to one station that is sent again until it is answered.
#include <pia/common/Unk_16c1030.h>

struct Unk_16c1030_Entry {
    u8 _0[8];
    u8 field_8[0x20];
};
PKMN_SIZE_ASSERT(Unk_16c1030_Entry, 0x28);
struct Unk_16c1030_Self {
    u8 _0[0x28];
    u8* field_28;  // per entry the station
    Unk_16c1030_Entry* field_30;
};
PKMN_OFFSET_ASSERT(Unk_16c1030_Self, field_30, 0x30);
nn::pia::Unk_165e060 Unk_16c0e00(void*, void*, void*, u32, u64, bool, u64, void*);
void Unk_1653900(void*);

// 0x71016c1030
nn::pia::Unk_165e060 Unk_16c1030(void* a0, s32* id, const void* data, u64 size, u8 station,
                                 Unk_16c1030_Id protocol, bool a6, u64 limit) {
    auto* self = static_cast<Unk_16c1030_Self*>(a0);
    u32 slot = 0;
    nn::pia::Unk_165e060 result = Unk_16c0e00(self, id, const_cast<void*>(data), size,
                                              protocol.m_Value, a6, limit, &slot);
    if (result.m_Value != 0)
        return result;
    Unk_16c1030_Entry* entries = self->field_30;
    const u32 index = slot;
    Unk_1653900(entries[index].field_8);
    self->field_28[index] = station;
    return nn::pia::Unk_165e060Value<0>();
}
