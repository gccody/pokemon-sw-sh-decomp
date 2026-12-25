// Scope: common
#include <types.h>

struct Unk_319c10_Source {
    u8 _0[0x90];
    s32 field_90;
};
struct Unk_319c10_Item {
    Unk_319c10_Item* field_0;
    s64 field_8;
    u8 _10[8];
    Unk_319c10_Source* field_18;
    u8 _20[4];
    s32 field_24;
};
struct Unk_319c10_Self {
    u8 _0[0x80];
    Unk_319c10_Item* field_80;
    u32 field_88;
};
// 0x7100319c10
void Unk_319c10(void* a0, s64* a1, s64* a2) {
    Unk_319c10_Self* self = static_cast<Unk_319c10_Self*>(a0);
    Unk_319c10_Item* item = self->field_80;
    if (item->field_18 == nullptr) {
        *a1 = 0;
        *a2 = 0;
        return;
    }
    s64 start = item->field_24 + item->field_8;
    s64 end = item->field_8 + item->field_18->field_90;
    for (item = item->field_0; item != nullptr && item->field_18 != nullptr; item = item->field_0) {
        s64 a = item->field_24 + item->field_8;
        start = a < start ? a : start;
        s64 b = item->field_8 + item->field_18->field_90;
        end = b < end ? b : end;
    }
    *a1 = start - self->field_88;
    *a2 = end - self->field_88;
}
