// Scope: common
#include <types.h>
template <typename T>
inline u8 Unk_SecondByte(T v) {
    return static_cast<u8>(v >> 8);
}
u32 Unk_67c490(const void*);

// 0x710130aaf0
bool Unk_130aaf0(void* a0) {
    u16* self = static_cast<u16*>(a0);
    if (*self == 0x10) {
        return Unk_SecondByte(Unk_67c490(reinterpret_cast<const void*>(self))) == 0x11;
    }
    return false;
}
