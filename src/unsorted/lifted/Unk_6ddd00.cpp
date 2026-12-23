// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6ddd00_Arg3 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6ddd00_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6ddd00_Arg3, field_8, 0x8);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71006ddd00
u64 Unk_6ddd00(void* a0, u64 a1, u64 a2, void* a3) {
    Unk_6ddd00_Arg3* p3_ = static_cast<Unk_6ddd00_Arg3*>(a3);
    u64 v0 = a2 * a1;
    u32 v1 = p3_->field_0;
    if (v1 + static_cast<u32>(v0) <= 0x100000 && static_cast<u32>(v0) != 0) {
        memcpy(reinterpret_cast<void*>(p3_->field_8 + static_cast<u64>(v1)),
               static_cast<const void*>(a0), v0 & 0xffffffff);
        p3_->field_0 += static_cast<u32>(v0);
        return v0 & 0xffffffff;
    }
    return 0;
}
