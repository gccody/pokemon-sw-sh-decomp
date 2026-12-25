// Scope: common
#include <types.h>

struct Unk_1653890_arg0;
bool Unk_1653890(const Unk_1653890_arg0*);  // set host and port
void Unk_16cb4f0(void*, void*, u32);

namespace nn {
namespace pia {
class Unk_1652c70 {
public:
    Unk_1652c70(const Unk_1652c70&);
    ~Unk_1652c70();

    u8 _0[0x20];
};
PKMN_SIZE_ASSERT(Unk_1652c70, 0x20);
}  // namespace pia
}  // namespace nn

// What 0x71016cb4f0 is told to send, and where (as lib/pia/Unk_16cb490.cpp has it).
struct Unk_16ce230_Message {
    Unk_16ce230_Message(nn::pia::Unk_1652c70 address, u64 kind) : field_0(address), field_20(kind), field_28(0) {}

    nn::pia::Unk_1652c70 field_0;
    u64 field_20;
    u64 field_28;
};

struct Unk_16ce230_Self {
    struct Unk_6b0 {
        u8 _0[0x28];
        u32 field_28;
    };

    u8 _0[0x6b0];
    Unk_6b0* field_6b0;
    nn::pia::Unk_1652c70 field_6b8;
    nn::pia::Unk_1652c70 field_6d8;
};
PKMN_OFFSET_ASSERT(Unk_16ce230_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_16ce230_Self, field_6d8, 0x6d8);

template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

// 0x71016ce230
void Unk_16ce230(void* a0) {
    Unk_16ce230_Self* self = static_cast<Unk_16ce230_Self*>(a0);
    if (Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(&self->field_6d8)) && self->field_6b0 != nullptr &&
        self->field_6b0->field_28 == 2) {
        Unk_16cb4f0(self, Unk_Temporary(Unk_16ce230_Message(self->field_6d8, 0x65)), 5);
    } else {
        Unk_16cb4f0(self, Unk_Temporary(Unk_16ce230_Message(self->field_6b8, 0x65)), 5);
    }
}
