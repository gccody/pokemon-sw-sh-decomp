// Scope: common
#include <types.h>
// 0x7101785870
const u16* Unk_1785870(void*, bool* a1, const u16* a2) {
    u16 code = *a2;
    const u16* next = a2 + 1;
    bool tag = code == 0xe || code == 0xf;
    if (tag) {
        if (static_cast<u16>(code - 0xe) < 2) {
            if (a2[2] == 0) {
                next = a2 + 6;
            }
            *a1 = false;
        }
    } else {
        *a1 = true;
    }
    return next;
}
