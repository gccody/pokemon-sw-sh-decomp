// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T, u64 N>
inline T Unk_ReadBits(const u8* data, u64 at) {
    T number = 0;
    for (u64 i = N; i > 0; --i) {
        u64 bit = at + i - 1;
        number = number << 1;
        if ((data[bit >> 3] & 1 << (bit & 7)) != 0)
            number |= 1;
    }
    return number;
}

