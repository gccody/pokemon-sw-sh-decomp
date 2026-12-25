// Scope: common
//
// The protocols an object (the global Unk_24ba160's class) made, found again
// in Pia's protocol manager by the ids it kept: eight of kind 0x84, two of
// 0x7c and two of 0x80. Placeholder names: rename once the class is known.
#include <types.h>

// A protocol's id and the manager (lib/pia/common/Unk_173d9d0.h). Its search
// is declared here with a reference for its result: the calls below aren't tail
// calls, though the pointer the search returns is all they return. What gave
// the original that isn't known.
struct Unk_173db30_arg1 {
    u32 value;
};
namespace nn {
namespace pia {
namespace transport {
class ProtocolManager {
public:
    u8& Unk_173db30(Unk_173db30_arg1 id, u8 type);
};
}  // namespace transport
}  // namespace pia
}  // namespace nn

struct Unk_27fc2d8_Data {
    u8 _0[0x10];
    nn::pia::transport::ProtocolManager field_10;
};
extern Unk_27fc2d8_Data* Unk_27fc2d8;

struct Unk_24ba160_Ids {
    u8 _0[0xd0];
    Unk_173db30_arg1 field_d0[2];
    Unk_173db30_arg1 field_d8[2];
    Unk_173db30_arg1 field_e0[8];
};
PKMN_OFFSET_ASSERT(Unk_24ba160_Ids, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_24ba160_Ids, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_24ba160_Ids, field_e0, 0xe0);

// 0x71006ac2d0
u8* Unk_6ac2d0(u64 a0, u8 index) {
    auto* self = reinterpret_cast<Unk_24ba160_Ids*>(a0);
    u64 i = index;
    if (index < 8) {
        if (auto* data = Unk_27fc2d8) {
            Unk_173db30_arg1 id = self->field_e0[i];
            return &data->field_10.Unk_173db30(id, 0x84);
        }
        return nullptr;
    }
    return nullptr;
}

// 0x71006ac330
u8* Unk_6ac330(u64 a0, u8 index) {
    auto* self = reinterpret_cast<Unk_24ba160_Ids*>(a0);
    u64 i = index;
    if (index < 2) {
        if (auto* data = Unk_27fc2d8) {
            Unk_173db30_arg1 id = self->field_d0[i];
            return &data->field_10.Unk_173db30(id, 0x7c);
        }
        return nullptr;
    }
    return nullptr;
}

// 0x71006ac390
u8* Unk_6ac390(u64 a0, u8 index) {
    auto* self = reinterpret_cast<Unk_24ba160_Ids*>(a0);
    u64 i = index;
    if (index < 2) {
        if (auto* data = Unk_27fc2d8) {
            Unk_173db30_arg1 id = self->field_d8[i];
            return &data->field_10.Unk_173db30(id, 0x80);
        }
        return nullptr;
    }
    return nullptr;
}
