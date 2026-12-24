// Scope: common
#include <types.h>
struct Unk_691f10_Self {
    u64 _0[0x47];
    void* field_238;
};
PKMN_OFFSET_ASSERT(Unk_691f10_Self, field_238, 0x238);
bool Unk_696010(void*, u32, u32);

// 0x7100691f10
bool Unk_691f10(void* a0, u32 a1) {
    Unk_691f10_Self* self = static_cast<Unk_691f10_Self*>(a0);
    for (u32 v0 = 0; v0 <= 0x3f; ++v0) {
        if (Unk_696010(self->field_238, v0, a1)) {
            return true;
        }
    }
    return false;
}
