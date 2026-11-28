// Scope: common
// The request step of Unk_10eae70.h: what it hears, its destructors and its
// base's reset. The vtables are emitted here, with the inline functions.
// Placeholder types: rename and move once the classes are known.
#include <types.h>

#include "unsorted/net_request/Unk_10eae70.h"

extern u64 Unk_24ba150;
// 0x710104c0e0 (it doesn't use the object)
void Unk_104c0e0(u64 self, const Unk_15bbd10_arg1& value);
// Whether `code` is 0x15fe2d4 (an int: its callers test the whole register).
s32 Unk_1047680(u32 code);

// 0x71010eb120 (its thunk: 0x71010eb180)
void Unk_2416b58::vf13(const Unk_15bbd10_arg1& value, u32 code) {
    if (!Unk_1047680(code))
        Unk_104c0e0(Unk_24ba150, value);
    field_44 = code;
    field_42 = 0;
    field_14 = 2;
}

// 0x71010eb1e0 (D0; its D1 is the base's D2); vf12's thunk, 0x71010eb100, is
// emitted with the vtable
Unk_2416b58::~Unk_2416b58() {}

// 0x71010eb240
void Unk_2416c58::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x71010eb2c0 (D2; its D0, 0x71010eb320, traps: the class is abstract);
// vf11, 0x71010eb330, is emitted with the vtable
Unk_2416c58::~Unk_2416c58() {}
