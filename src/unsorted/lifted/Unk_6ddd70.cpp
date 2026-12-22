// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6ddd70_Arg3 {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6ddd70_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6ddd70_Arg3, field_8, 0x8);
struct Unk_6de640_Self {
    u8 _0[0x10];
    u64 field_10;
    u8 _18[0x40];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6de640_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6de640_Self, field_58, 0x58);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71006ddd70
u64 Unk_6ddd70(void* a0, u64 a1, u64 a2, void* a3) {
    Unk_6ddd70_Arg3* p3_ = static_cast<Unk_6ddd70_Arg3*>(a3);
    u64 v0 = a2 * a1;
    if (v0 != 0) {
        u32 v1 = p3_->field_0;
        if (v1 == 0) {
            return 0;
        }
        void* p0 = p3_->field_8;
        u64 v2 = v0 < static_cast<u64>(v1) ? v0 : static_cast<u64>(v1);
        memcpy(a0, static_cast<const void*>(p0), v2);
        void* p1 = p3_->field_8;
        p3_->field_8 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) + v2);
        u32 v3 = p3_->field_0;
        p3_->field_0 = v3 - static_cast<u32>(v2);
        return v0;
    }
    return v0;
}

// 0x71006de640
void* Unk_6de640(void* a0) {
    Unk_6de640_Self* self = static_cast<Unk_6de640_Self*>(a0);
    return self->field_10 == 0 ? self->field_58 : nullptr;
}
