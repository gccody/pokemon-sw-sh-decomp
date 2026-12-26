// Scope: common
// More accessors of a Pokémon's encrypted data: the ones that choose between two of its blocks or
// two of its bytes. Placeholder names: rename once the owning classes are known.
#include "unsorted/unk_761f70/Unk_77f5f0.h"

// Ends a run of accesses that kept the data decrypted.
// 0x7100770f50
void Unk_770f50(void* p) {
    auto* self = static_cast<Unk_77f5f0_Self*>(p);
    self->field_19 = false;
    Unk_77f5f0_Encrypt(self);
}

// 0x71007724f0
u32 Unk_7724f0(void* p) {
    auto* self = static_cast<Unk_77f5f0_Self*>(p);
    Unk_77f5f0_Decrypt(self);
    u8 value;
    if (Unk_77f5f0_GetBlock(self->field_10, 2, &Unk_2779f88)->field_1c != 0) {
        value = Unk_77f5f0_GetBlock(self->field_10, 2, &Unk_2779f88)->field_20;
    } else {
        value = Unk_77f5f0_GetBlock(self->field_10, 3, &Unk_2779fd8)->field_1a;
    }
    Unk_77f5f0_Encrypt(self);
    return value;
}

// 0x7100779000
void Unk_779000(u64 p, u32 value) {
    auto* self = reinterpret_cast<Unk_77f5f0_Self*>(p);
    Unk_77f5f0_Decrypt(self);
    if (Unk_77f5f0_GetBlock(self->field_10, 2, &Unk_2779f88)->field_1c != 0) {
        Unk_77f5f0_GetBlock(self->field_10, 2, &Unk_277a0d8)->field_20 = value;
    } else {
        Unk_77f5f0_GetBlock(self->field_10, 3, &Unk_277a128)->field_1a = value;
    }
    Unk_77f5f0_Encrypt(self);
}

// 0x710077f300
u8 Unk_77f300(void* p, u32 which) {
    auto* self = static_cast<Unk_77f5f0_Self*>(p);
    Unk_77f5f0_Decrypt(self);
    u8 value;
    switch (which) {
        case 0:
            value = Unk_77f5f0_GetBlock(self->field_10, 0, &Unk_2779ee8)->field_34;
            break;
        case 1:
            value = Unk_77f5f0_GetBlock(self->field_10, 0, &Unk_2779ee8)->field_35;
            break;
        default:
            value = 0;
            break;
    }
    Unk_77f5f0_Encrypt(self);
    return value;
}
