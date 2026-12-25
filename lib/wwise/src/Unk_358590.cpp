// Scope: common
// Adds a label to a recording at where it is now. Placeholder names.
#include <string.h>
#include <types.h>

#include "Unk_KeyArray.h"

struct Unk_358590_Label {
    u32 id;
    u32 at;  // in samples
    char* text;
};
PKMN_SIZE_ASSERT(Unk_358590_Label, 0x10);

struct Unk_358590_T {
    u8 _0[0x20];
    u16 field_20;  // bytes of a sample
    u8 _22[0x26];
    Unk_GrowArray<Unk_358590_Label, Unk_PoolDefault, 1> labels;
    u32 lastId;
    u32 field_5c;  // bytes written
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_358590_T, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_358590_T, labels, 0x48);
PKMN_OFFSET_ASSERT(Unk_358590_T, lastId, 0x58);
PKMN_OFFSET_ASSERT(Unk_358590_T, field_60, 0x60);

// 0x7100358590: joins the text to the last label's when that one is at the
// same place
u32 Unk_358590(void* a0, void* a1) {
    Unk_358590_T* self = static_cast<Unk_358590_T*>(a0);
    const char* text = static_cast<const char*>(a1);
    if (self->field_60 == nullptr)
        return 2;
    u32 result = 0x34;
    u32 at = self->field_5c / self->field_20;
    u32 count = self->labels.field_8;
    Unk_358590_Label* end = self->labels.field_0 + count;
    if (count != 0 && at == end[-1].at) {
        u32 length = strlen(end[-1].text);
        u32 size = length + static_cast<u32>(strlen(text)) + 1;
        char* joined = static_cast<char*>(Unk_3045e0(Unk_237e820, size));
        if (joined != nullptr) {
            memcpy(joined, end[-1].text, size);
            Unk_3047c0(Unk_237e820, end[-1].text);
            strcat(joined, text);
            end[-1].text = joined;
            result = 1;
        }
    } else {
        u32 id = ++self->lastId;
        u32 size = static_cast<u32>(strlen(text)) + 1;
        char* copy = static_cast<char*>(Unk_3045e0(Unk_237e820, size));
        if (copy != nullptr) {
            memcpy(copy, text, size);
            Unk_358590_Label* label = self->labels.AddLast();
            if (label != nullptr) {
                label->id = id;
                label->at = at;
                label->text = copy;
                result = 1;
            } else {
                Unk_3047c0(Unk_237e820, copy);
            }
        }
    }
    return result;
}
