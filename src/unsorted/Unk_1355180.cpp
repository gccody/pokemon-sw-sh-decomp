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

// Reads `size` bytes at the reader's position and moves it past them.
static bool Read(Unk_2431910* self, void* dst, u64 size) {
    bool ok = false;
    Unk_2431940* stream = self->vf3();
    if (dst != nullptr && stream->vf5()->vf2(size, stream->field_8))
        ok = stream->vf2(dst, size, 0);
    self->vf2()->field_8 += size;
    return ok;
}

Unk_1346860_Result Unk_1355300(void* self, u32 count, u64 data, u64 max);
template <class T>
static bool ReadValue(Unk_2431910* self, T& out) {
    T v;
    bool ok = Read(self, &v, sizeof(T));
    out = v;
    return ok;
}

// 0x7101355180
Unk_1346860_Result Unk_1355180(Unk_2431910* self, void* data, u64 max) {
    Unk_1346860_Result result;
    result.field_0 = false;
    if (data == nullptr)
        return result;
    u8 kind;
    if (!ReadValue(self, kind) || kind != kArray)
        return result;
    u32 count;
    if (!ReadValue(self, count))
        return result;
    return Unk_1355300(self, count, reinterpret_cast<u64>(data), max);
}
