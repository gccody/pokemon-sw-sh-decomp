// Scope: common
//
// Reading a block's header (0x71013477b0; the store is src/unsorted/families/Unk_13471e0.h).
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_1345aa0.h"

namespace {

// Reads a value `offset` bytes after the reader's position, which stays where it is.
template <class T>
inline Unk_1345aa0_Value<T> Peek(Unk_2431910* self, u64 offset) {
    Unk_1345aa0_Value<T> result = {};
    Unk_2431940* stream = self->vf3();
    if (stream->vf5()->vf2(sizeof(T), stream->field_8 + offset)) {
        T value;
        const bool ok = stream->vf2(&value, sizeof(T), offset);
        result.field_0 = ok;
        result.field_value = ok ? value : T();
    }
    return result;
}

template <class T>
inline const T& Get(const Unk_1345aa0_Value<T>& value) {
    return value.field_value;
}

// Whether a type is one of the fixed-size ones (8 to 17).
inline bool IsFixedType(u8 type) {
    return type >= 8 && type < 18;
}

inline bool IsKind(u8 type, u8 want) {
    return type == want;
}

// A header of no kind.
inline Unk_13477b0_Header None() {
    Unk_13477b0_Header header;
    header.field_0 = 0;
    header.field_1 = 0;
    header.field_2 = 0;
    header.field_4 = 0;
    return header;
}

}  // namespace

// 0x71013477b0
Unk_13477b0_Header Unk_13477b0(Unk_2431910* self) {
    Unk_13477b0_Header header = None();
    const Unk_1345aa0_Value<u8> kind = Peek<u8>(self, 0);
    if (kind.field_0) {
        const u8 type = Get(kind);
        if (IsFixedType(type)) {
            header.field_0 = type;
        } else if (IsKind(type, 1) || IsKind(type, 2)) {
            header.field_0 = 3;
        } else if (IsKind(type, 4)) {
            const Unk_1345aa0_Value<u32> size = Peek<u32>(self, 1);
            header.field_0 = size.field_0 ? 4 : 0;
            header.field_4 = size.field_0 ? size.field_value : 0;
        } else if (IsKind(type, 5)) {
            const Unk_1345aa0_Value<u32> count = Peek<u32>(self, 1);
            if (count.field_0) {
                const Unk_1345aa0_Value<u8> element = Peek<u8>(self, 5);
                if (element.field_0) {
                    const bool known =
                        IsFixedType(element.field_value) || IsKind(element.field_value, 3);
                    header.field_0 = known ? 5 : 0;
                    header.field_1 = known ? element.field_value : 0;
                    header.field_4 = known ? count.field_value : 0;
                }
            }
        }
    }
    return header;
}
