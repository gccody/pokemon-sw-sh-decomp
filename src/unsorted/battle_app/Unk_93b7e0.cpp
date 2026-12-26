// Scope: common
//
// Copies a text, its first line break replaced by a space of the language. Placeholder names:
// rename once the classes are known.
#include <types.h>

struct Unk_23a0e68;
struct Unk_67bdb0;
struct Unk_67bdc0;
struct Unk_67be10;
struct Unk_67be10_arg1;
u32 Unk_130b1d0_get();
u64 Unk_67bdb0_getField58(const Unk_67bdb0* self);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0* self);
void Unk_67be10_call(Unk_67be10* to, const Unk_67be10_arg1* from);
void Unk_67be60_call(Unk_23a0e68* text, const u16* characters);
const u16* Unk_67c470(const u16* tag);

// 0x710093b7e0
u32 Unk_93b7e0(void*, void* to, void* from) {
    static u16 text[0x7d0];
    u16 space = Unk_130b1d0_get() - 2 < 5 ? 0x20 : 0x3000;
    const u16* characters =
        reinterpret_cast<const u16*>(Unk_67bdb0_getField58(static_cast<const Unk_67bdb0*>(from)));
    u32 length = Unk_67bdc0_getField7a(static_cast<const Unk_67bdc0*>(from));
    if (length >= 0x7cf) {
        Unk_67be10_call(static_cast<Unk_67be10*>(to), static_cast<const Unk_67be10_arg1*>(from));
        return length;
    }
    s32 left = 1;
    for (u32 i = 0; i < length; i++) {
        if (left - 1 >= 0 && characters[i] == 10) {
            text[i] = space;
            left--;
        } else {
            text[i] = characters[i];
        }
    }
    text[length] = 0;
    Unk_67be60_call(static_cast<Unk_23a0e68*>(to), Unk_67c470(text));
    return Unk_67bdc0_getField7a(static_cast<const Unk_67bdc0*>(to));
}
