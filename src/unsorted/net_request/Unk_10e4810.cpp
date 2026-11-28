// Scope: common
// Unk_2416318's slots, and Unk_2416218's vf3, vf12 and vf13
// (src/unsorted/net_request/Unk_10e45f0.h). The base's vtable comes out here
// (vf4 is its key function), with its inline destructor (0x71010e4940; its
// D0, 0x71010e4a80, traps: the class is abstract) and vf11 (0x71010e4a90).
#include "unsorted/net_request/Unk_10e45f0.h"

// 0x71010e4a00
void Unk_2416318::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x71010e4830
u32 Unk_2416218::vf3() {
    return 1;
}

// 0x71010e4840 (its thunk: 0x71010e4860)
void Unk_2416218::vf12(u32 code) {
    field_42 = code == 0x880;
    field_14 = 2;
}

// 0x71010e4880 (its thunk: 0x71010e48e0)
void Unk_2416218::vf13(const Unk_15bbd10_arg1& value, u32 code) {
    if (!Unk_1047680(code))
        Unk_104c0e0(Unk_24ba150, value);
    field_44 = code;
    field_42 = 0;
    field_14 = 2;
}
