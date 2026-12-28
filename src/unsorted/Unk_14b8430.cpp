// Scope: common
//
// Finds a tag of the group 1 and the kind 0x14 in a message, and gives its value. Before that it
// goes through the tags of the kinds 0xe and 0x9e, counting for each value up to 7 how many are
// below it (nothing uses the counts). Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_23a0e68;
struct Unk_14b8430_Tag {};
u64 Unk_67bdb0_getField58(const Unk_23a0e68* string);
const u16* Unk_67c470(const u16* tag);
bool Unk_130a9c0(void* tag);
bool Unk_130a6f0(const u16* tag);
u16 Unk_130ac20_call(void* tag, u32 index);
u8 Unk_130abf0_call(void* tag);
u8 Unk_130a6d0_call(void* tag);

namespace {
// The next tag from there, or null at the end.
inline const u16* Unk_NextTag(const u16* at) {
    while (*at != 0x10) {
        if (*at == 0)
            return nullptr;
        ++at;
    }
    return at;
}
inline void* Unk_Tag(const u16* tag) {
    return const_cast<u16*>(tag);
}
inline const u16* Unk_CharsOf(void* message) {
    return reinterpret_cast<const u16*>(
        Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(message)));
}
}  // namespace

// 0x71014b8430
bool Unk_14b8430(Unk_14b8430_Tag, void* message, void* out) {
    u8 counts[8] = {};
    const u16* tag = Unk_CharsOf(message);
    while (*tag != 0) {
        if (*tag != 0x10) {
            ++tag;
            continue;
        }
        if (Unk_130a9c0(Unk_Tag(tag))) {
            u32 value = Unk_130ac20_call(Unk_Tag(tag), 0);
            if (Unk_130abf0_call(Unk_Tag(tag)) == 1) {
                u8 kind = Unk_130a6d0_call(Unk_Tag(tag));
                if (kind == 0x9e || kind == 0xe) {
                    for (s32 i = value + 1; i < 8; ++i)
                        ++counts[i];
                }
            }
        }
        tag = Unk_67c470(tag);
    }
    tag = Unk_CharsOf(message);
    while (*tag != 0) {
        if (*tag != 0x10) {
            ++tag;
            continue;
        }
        if (Unk_130a6f0(tag)) {
            Unk_130ac20_call(Unk_Tag(tag), 0);
            if (Unk_130abf0_call(Unk_Tag(tag)) == 1 && Unk_130a6d0_call(Unk_Tag(tag)) == 0x14) {
                *static_cast<u32*>(out) = Unk_130ac20_call(Unk_Tag(tag), 0);
                return true;
            }
        }
        tag = Unk_67c470(tag);
    }
    return false;
}
