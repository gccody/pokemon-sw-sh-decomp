// Scope: common
// A text's constructors and destructor (src/gflib3/Unk_23a0e68.h).
#include "gflib3/Unk_23a0e68.h"

u64 Unk_67bfc0(void* string);
u32 Unk_67c120(u64 dst, u64 src, u32 size);

// 0x710067b7e0
Unk_23a0e68::Unk_23a0e68(const u16* text) {
    Unk_239a418_Allocator* allocator = field_8;
    field_7c = false;
    field_7a = Unk_67bfc0(const_cast<u16*>(text));
    field_78 = field_7a + 1;
    field_58 = Unk_76e0f0_MakeArray<u16>(allocator, field_78);
    if (field_58) {
        Unk_67c120(reinterpret_cast<u64>(field_58.get()), reinterpret_cast<u64>(text), field_78);
        field_7c = true;
    }
}

// 0x710067b990
Unk_23a0e68::Unk_23a0e68(u32 capacity) {
    field_7c = false;
    field_7a = 0;
    field_78 = capacity;
    field_58 = Unk_76e0f0_MakeArray<u16>(field_8, field_78);
    if (field_58) {
        field_58[0] = 0;
        field_7c = true;
    }
}

// 0x710067bb30, thunk 0x710067bb70 (+0x48); D0 0x710067bbb0, its thunk 0x710067bbf0.
Unk_23a0e68::~Unk_23a0e68() {}
