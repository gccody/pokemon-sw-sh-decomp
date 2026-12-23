// Scope: common
#include <types.h>
#include <utility>

struct Unk_7f8a20_Bits {
    u64 field_0 : 3;
    u64 _3 : 27;
    u64 field_1e : 1;
    u64 _1f : 5;
    u64 field_24 : 1;
};

// 0x71007f8a20
void Unk_7f8a20(u64* self, bool arg1) {
    Unk_7f8a20_Bits* bits = reinterpret_cast<Unk_7f8a20_Bits*>(self);
    switch (bits->field_0) {
        case 1:
        case 2:
        case 3:
            bits->field_1e = arg1;
            break;
        case 4:
            bits->field_24 = arg1;
            break;
    }
}
