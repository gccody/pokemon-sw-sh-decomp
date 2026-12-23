// Scope: common
#include <types.h>

// 0x71015bc520
size_t Unk_15bc520(void* a0) {
    const char* text = static_cast<const char*>(a0);
    size_t length = 1;
    for (; *text != 0; ++text) {
        const char c = *text;
        if (static_cast<u8>(c) >= 0xc2 && static_cast<u8>(c) <= 0xdf) {
            ++text;
        } else if ((static_cast<u32>(c) & 0xf0) == 0xe0) {
            text += 2;
        } else {
            if ((*text & 0xfc) == 0xf8) {
                return 0;
            }
            switch (static_cast<u8>(c)) {
            case 0xc0:
            case 0xc1:
            case 0xf0 ... 0xf7:
            case 0xfc ... 0xff:
                return 0;
            }
        }
        ++length;
    }
    return length;
}
