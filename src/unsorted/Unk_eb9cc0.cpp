// Scope: common
#include <types.h>
#include <new>
#include "unsorted/Unk_112dd40.h"
struct Unk_11061d0;
struct Unk_112dd40;
struct Unk_eb9cc0_Local58 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_eb9cc0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eb9cc0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eb9cc0_Local58, field_10, 0x10);
struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node&);
    Unk_1106320_Node Unk_11063e0(const Unk_112dd40&) const;
    Unk_1106320_Node Unk_1106320(u64) const;
    u64 _0[0x2];
};
struct Unk_eb9cc0_Self {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb9cc0_Self, field_68, 0x68);
bool Unk_1106220(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
s32 Unk_1106280(const Unk_1106320_Node&);
void Unk_11061d0_set(Unk_11061d0*);

// 0x7100eb9cc0
Unk_1106320_Node Unk_eb9cc0(void* a0, u32 a1) {
    Unk_eb9cc0_Self* self = static_cast<Unk_eb9cc0_Self*>(a0);
    Unk_1106320_Node result;
    if (Unk_1106220(reinterpret_cast<Unk_1106320_Node*>(self->field_68))) {
        Unk_1106320_Node l1 =
            reinterpret_cast<Unk_1106320_Node*>(self->field_68)->Unk_11063e0(Unk_112dd40("pages"));
        if (!Unk_1106220(&l1)) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        u32 size = Unk_1106280(l1);
        s32 count = size < a1 ? size : a1;
        new (&result) Unk_1106320_Node((&l1)->Unk_1106320(count));
        return result;
    }
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(&result));
    return result;
}
