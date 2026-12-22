// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace pia {
namespace transport {
struct ProtocolManager;
}
}  // namespace pia
}  // namespace nn
struct Unk_23a24f0 {
    u8* Unk_6ac290();
    u64 _0[0x20];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_23a24f0, field_100, 0x100);
struct Unk_173db30_arg1;
struct nn::pia::transport::ProtocolManager {
    u8& Unk_173db30(Unk_173db30_arg1, u8);
};
struct Unk_27fc2d8_Data_0 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_10, 0x10);
struct Unk_173db30_arg1 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_173db30_arg1, field_0, 0x0);
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;

// 0x71006ac290
u8* Unk_23a24f0::Unk_6ac290() {
    Unk_27fc2d8_Data_0* p0 = Unk_27fc2d8;
    if (p0 == nullptr) {
        return nullptr;
    }
    u32 v0 = field_100;
    return &reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
                ->Unk_173db30(Unk_173db30_arg1{v0}, 0x77);
}
