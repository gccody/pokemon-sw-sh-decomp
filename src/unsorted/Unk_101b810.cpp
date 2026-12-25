// Scope: common
// The CRC-16 of an object's data (+0x60), whose size depends on its kind
// (+0xc). Placeholder names: rename once the classes are known.
#include <types.h>

// Fills the table below if it isn't yet (0x710065c940).
void Unk_65c940();
extern const u16 Unk_2777902[];

struct Unk_101b810_Data {
    u8 _0[0xc];
    s32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_101b810_Data, field_c, 0xc);
struct Unk_101b810_Self {
    u8 _0[0x60];
    const Unk_101b810_Data* field_60;
};
PKMN_OFFSET_ASSERT(Unk_101b810_Self, field_60, 0x60);

inline u64 Unk_101b810_Size(const Unk_101b810_Data* data) {
    switch (data->field_c) {
        case 0:
            return 0x23d0;
        case 1:
            return 0x12418;
        case 2:
            return 0x4268;
        case 3:
            return 0x116c0;
        default:
            return 0;
    }
}

inline u16 Unk_101b810_Crc(const void* data, u64 size) {
    Unk_65c940();
    u16 crc = 0;
    const u8* bytes = static_cast<const u8*>(data);
    for (const u8* end = bytes + size; bytes != end; ++bytes)
        crc = Unk_2777902[static_cast<u8>(crc ^ *bytes)] ^ (crc >> 8);
    return crc;
}

// 0x710101b810
u16 Unk_101b810(void* a0) {
    const Unk_101b810_Data* data = static_cast<Unk_101b810_Self*>(a0)->field_60;
    if (data == nullptr)
        return 0;
    return Unk_101b810_Crc(data, Unk_101b810_Size(data));
}
