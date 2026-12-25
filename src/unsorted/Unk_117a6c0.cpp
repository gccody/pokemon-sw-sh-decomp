// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_117a6c0_Self {
    struct {
        void* field_0;
        u64 field_8;
    } field_0[4];
};
// 0x710117a6c0
u32 Unk_117a6c0(void* a0) {
    Unk_117a6c0_Self* self = static_cast<Unk_117a6c0_Self*>(a0);
    u64 n = 0;
    for (u64 i = 0; i < 4; ++i) {
        if (self->field_0[i].field_0 != nullptr) {
            ++n;
        }
    }
    return n != 0 ? n : 1;
}
