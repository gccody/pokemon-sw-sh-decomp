// Scope: common
#include <types.h>
namespace nn { namespace pia {
struct Unk_1652c70 {
    Unk_1652c70(const Unk_1652c70&);
    ~Unk_1652c70();
    u64 _0[0x4];
};
} }
struct Unk_16cb490_Self {
    u64 _0[0x8];
    nn::pia::Unk_1652c70 field_40;
};
PKMN_OFFSET_ASSERT(Unk_16cb490_Self, field_40, 0x40);
void Unk_16cb4f0(void*, void*, u32);
struct Unk_16cb490_Local20 {
    explicit Unk_16cb490_Local20(nn::pia::Unk_1652c70 address) : field_0(address), field_20(0), field_28(0) {}
    nn::pia::Unk_1652c70 field_0;
    u64 field_20;
    u64 field_28;
};
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
// 0x71016cb490
void Unk_16cb490(void* a0) {
    Unk_16cb490_Self* self = static_cast<Unk_16cb490_Self*>(a0);
    Unk_16cb4f0(self, Unk_Temporary(Unk_16cb490_Local20(self->field_40)), 5);
}
