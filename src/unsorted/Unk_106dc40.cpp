// Scope: common
#include <types.h>
struct Unk_106dc40_Pair {
    u64 field_0;
    u64 field_8;
};
struct Unk_106dc40_Return {
    Unk_106dc40_Pair field_0;
    Unk_106dc40_Pair field_10;
    u64 field_20;
};
struct Unk_106dc40_Self {
    Unk_106dc40_Pair field_0;
    Unk_106dc40_Pair field_10;
    u64 field_20;
};

inline const void* Unk_106dc40_At(const void* data, u64 bits, u64 offset, u64 size) {
    return data != nullptr
               ? bits > (offset + size) * 8 - 1 ? static_cast<const u8*>(data) + offset : nullptr
               : nullptr;
}

// 0x710106dc40
Unk_106dc40_Return Unk_106dc40(void* a0, u64 a1) {
    u64 bits = a1 * 8;
    Unk_106dc40_Return result;
    result.field_0 = *static_cast<const Unk_106dc40_Pair*>(Unk_106dc40_At(a0, bits, 0, 0x10));
    result.field_10 = *static_cast<const Unk_106dc40_Pair*>(Unk_106dc40_At(a0, bits, 0x10, 0x10));
    result.field_20 =
        a0 != nullptr && bits >= 0x140 ? static_cast<const Unk_106dc40_Self*>(a0)->field_20 : 0;
    return result;
}
