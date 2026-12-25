// Scope: common
// A static initialiser: addresses and memory sizes. Placeholder names.
#include <types.h>

namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn

struct Unk_24ba18c_Data {
    u32 field_0;
    s32 field_4;
    u16 field_8;
    u32 field_c;
    u16 field_10;
};
struct Unk_24ba184_Data {
    u32 field_0;
    u32 field_4;
    Unk_24ba18c_Data field_8;
};
PKMN_OFFSET_ASSERT(Unk_24ba184_Data, field_8, 0x8);
extern Unk_24ba184_Data Unk_24ba184 __attribute__((visibility("hidden")));
extern u64 Unk_236d010;
extern u64 Unk_236d018;
extern u64 Unk_236d020;
extern u64 Unk_236d028;
extern u64 Unk_236d008;
extern u64 Unk_24ba0e0;
extern u64 Unk_24ba0e8;
extern u64 Unk_24ba0f0;
extern u64 Unk_24ba0f8;

// 0x7100000720
void Unk_720() {
    Unk_24ba184.field_0 = nn::ldn::MakeIpv4Address(127, 0, 0, 1);
    Unk_24ba184.field_4 = nn::ldn::MakeIpv4Address(255, 255, 255, 255);
    Unk_24ba184.field_8.field_0 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_24ba184.field_8.field_8 = 0xffff;
    Unk_24ba184.field_8.field_4 = -1;
    Unk_24ba184.field_8.field_10 = 0;
    Unk_24ba184.field_8.field_c = 0;
    Unk_236d008 = Unk_236d020 + Unk_236d028;
    Unk_24ba0e0 = static_cast<u64>(static_cast<f64>(Unk_236d018) + 741028659.2 +
                                   static_cast<f64>(Unk_236d008));
    Unk_24ba0e8 = static_cast<u64>(19346227.2 - static_cast<f64>(Unk_236d010) -
                                   static_cast<f64>(Unk_236d018) - static_cast<f64>(Unk_236d028));
    Unk_24ba0f0 = Unk_236d008 + 0x25d00000;
    Unk_24ba0f8 = static_cast<u64>(static_cast<f64>(Unk_236d018) + 8598323.2);
}
