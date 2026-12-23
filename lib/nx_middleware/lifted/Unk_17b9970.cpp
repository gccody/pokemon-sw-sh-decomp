// Scope: common
#include <types.h>
#include <string.h>
struct Unk_17b9970_Self {
    u8 _0[0x50];
    const char* field_50[1];
};
// 0x71017b9970
size_t Unk_17b9970(const Unk_17b9970_Self* self, s32 count) {
    size_t size = 0;
    for (s32 i = 0; i < count; ++i) {
        size += strlen(self->field_50[i]) + 1;
    }
    return size;
}
