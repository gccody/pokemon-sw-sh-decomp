// Scope: common
// NintendoWare ui2d: takes the memory for a material's constant buffers. Placeholder names.
#include <types.h>

struct Unk_17a9850_Allocator {
    u8 field_0_0 : 1;  // several threads use it
    u8 _1[0x37];
    u8* field_38;  // the memory
    union {
        u64 field_40;    // the offset
        u64* field_40p;  // the one all threads use
    };
    u32 Unk_Allocate(u64 bytes, u64 alignment) {
        u64 size = (bytes + alignment - 1) & -alignment;
        if (field_0_0)
            return __atomic_fetch_add(field_40p, size, __ATOMIC_ACQ_REL);
        u64 offset = field_40;
        field_40 = offset + size;
        return offset;
    }
};
PKMN_OFFSET_ASSERT(Unk_17a9850_Allocator, field_40, 0x40);

struct Unk_17a9850_Device {
    u8 _0[0x68];
    u64 field_68;
};

struct Unk_17a9850_Info {
    u8 _0[0xb8];
    const Unk_17a9850_Device* field_b8;
    u8 _c0[8];
    Unk_17a9850_Allocator* field_c8;
};

struct Unk_17a9850_Extra {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};

struct Unk_17a9850_Self {
    u8 _0[0x10];
    u32 field_10;
    u8 _14[0x1c];
    u32 field_30;
    u32 field_34;
    Unk_17a9850_Extra* field_38;
};
PKMN_OFFSET_ASSERT(Unk_17a9850_Self, field_38, 0x38);

// 0x71017a9850
void Unk_17a9850(Unk_17a9850_Self* self, Unk_17a9850_Info* info) {
    u64 alignment = info->field_b8->field_68;
    self->field_30 = info->field_c8->Unk_Allocate(
        (self->field_38 != nullptr ? self->field_38->field_0 : 0ul) + 0x230, alignment);
    if (self->field_10 & 0x10000) {
        self->field_34 = info->field_c8->Unk_Allocate(0xe0, alignment);
    } else if (self->field_10 & 0x20000) {
        self->field_34 = info->field_c8->Unk_Allocate(0x220, alignment);
    } else {
        self->field_34 = info->field_c8->Unk_Allocate(
            (self->field_38 != nullptr ? self->field_38->field_4 : 0ul) + 0x90, alignment);
    }
    if (self->field_38 != nullptr && self->field_38->field_8 != 0) {
        self->field_38->field_c = info->field_c8->Unk_Allocate(self->field_38->field_8, alignment);
    }
}
