// Scope: common
//
// Unk_239a660 (Unk_5e7640.h): its constructor, slot 7, the readers of its
// strings and its destructors. Unk_2399fa8's type getter (0x71005e82b0), the
// vector's reserve (0x71005e7880) and push_back's slow path (0x71005e83e0)
// are emitted here too. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_5e7640.h"

#include <types.h>

// 0x71005e7640
Unk_239a660::Unk_239a660(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator)
    : Unk_2399fa8(key, allocator) {}

// 0x71005e76c0
nn::Result Unk_239a660::vf7() {
    Unk_5e2750(Task());
    nn::Result result = vf8();
    Unk_5e2830(Task());
    const auto* file = static_cast<const Unk_239a660_File*>(field_190.get());
    u32 count = file->field_4;
    field_1b0.reserve(count);
    const Unk_239a660_Entry* entry = &file->field_8;
    for (u32 i = 0; i < count; ++i) {
        field_1b0.push_back(Unk_5e7640_String(entry->field_a));
        entry = entry->Next();
    }
    return result;
}

// 0x71005e7a30
Unk_5e7640_String Unk_239a660::Unk_5e7a30(const Unk_5cfaf0_Name& name) const {
    for (const Unk_5e7640_String& str : field_1b0) {
        if (str.Hash() == name.field_0)
            return str;
    }
    return Unk_5e7640_String::Empty();
}

// 0x71005e7b30
s32 Unk_239a660::Unk_5e7b30(const Unk_5cfaf0_Name& name) const {
    s32 index = 0;
    for (const Unk_5e7640_String& str : field_1b0) {
        if (str.Hash() == name.field_0)
            return index;
        ++index;
    }
    return -1;
}

// 0x71005e7b90
Unk_5e7640_String Unk_239a660::Unk_5e7b90(u64 index) const {
    return field_1b0[index];
}

// 0x71005e7bb0
u64 Unk_239a660::Unk_5e7bb0() const {
    return field_1b0.size();
}

// 0x71005e7bc0 (D2), 0x71005e7cb0 (D0), thunks 0x71005e7e10/0x71005e7f00 (+0x48)
// and 0x71005e80d0/0x71005e81c0 (+0x50).
Unk_239a660::~Unk_239a660() {}

// 0x71005e7da0, thunks 0x71005e7ff0 (+0x48) and 0x71005e8060 (+0x50).
const Unk_239a418_Type* Unk_239a660::vf_type() {
    return Unk_GetType();
}
