// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

extern "C" void abort();

struct Unk_b7c4f0_Entry {
    u64 field_0;
    Unk_239a418* field_8;
};
struct Unk_b7c4f0_List {
    u8 _0[0x40];
    Unk_b7c4f0_Entry* field_40;
    u64 field_48;
};
struct Unk_b7c4f0_Self {
    u8 _0[0x30];
    Unk_b7c4f0_List* field_30;
    u8 _38[0x18];
    s32 field_50;
};

// 0x7100b7c4f0
Unk_239a418_Ref<Unk_239a418> Unk_b7c4f0(void* a0) {
    Unk_b7c4f0_Self* self = static_cast<Unk_b7c4f0_Self*>(a0);
    Unk_b7c4f0_List* list = self->field_30;
    u64 index = self->field_50;
    if (index < list->field_48) {
        return Unk_239a418_Ref<Unk_239a418>(list->field_40[index].field_8);
    }
    abort();
}
