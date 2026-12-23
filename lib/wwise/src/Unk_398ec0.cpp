// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"
struct Unk_23837d0_History {
    u32 field_0;
    u32 field_4;
};
struct Unk_3990d0_Result {
    u8 _0[0x20];
    Unk_KeyArray<u32, Unk_23837d0_History> field_20;
};
Unk_3990d0_Result* Unk_3990d0(void*);

// 0x7100398ec0
u32 Unk_398ec0(void*, void* a1, u32 a2, Unk_23837d0_History* a3) {
    Unk_3990d0_Result* r = a1 != nullptr ? Unk_3990d0(a1) : nullptr;
    if (r == nullptr) {
        return 2;
    }
    return r->field_20.Set(a2, *a3) != nullptr ? 1 : 2;
}
