// Scope: common
#include "unsorted/families/Unk_13471e0.h"

// What Unk_13477b0 reads of a block's header: its kind, the type of an
// array's elements and its count or size.
struct Unk_13477b0_Header {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_13477b0_Header, 0x8);
PKMN_OFFSET_ASSERT(Unk_13477b0_Header, field_4, 0x4);

// 0x71013477b0: reads a block's header.
Unk_13477b0_Header Unk_13477b0(Unk_2431910* self);

// The kind of an array's header and the type of an s32.
static const u8 kArray = 5;
static const u8 kS32 = 10;

// Whether a type is one of the fixed-size ones (8 to 17).
static bool IsFixedType(u8 type) {
    return type >= 8 && type < 18;
}

static bool IsArray(u8 kind) {
    return kind == 5;
}
static bool IsBytes(u8 kind) {
    return kind == 4;
}
static bool IsType(u8 t, u8 want) {
    return t == want && IsFixedType(t);
}
static bool HasSize(const Unk_13477b0_Header& h) {
    return h.field_2 == 0 || h.field_4 == 0;
}
// 0x710136daf0
bool Unk_136daf0(u64 self, void* entry) {
    Unk_2431910 reader =
        Unk_13471e0_Store::Unk_Reader(static_cast<const Unk_13471e0_Entry*>(entry));
    Unk_13477b0_Header header = Unk_13477b0(&reader);
    return IsArray(header.field_0) && IsType(header.field_1, 11) &&
           (header.field_2 == 0 || header.field_4 == 0);
}
