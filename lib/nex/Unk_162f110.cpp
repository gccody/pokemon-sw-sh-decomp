// Scope: common
#include <nn/nex/ByteStream.h>

// 0x710162f110
void Unk_162f110(nn::nex::ByteStream* s, u32* flag, u16* value) {
    u8 b;
    nn::nex::ReadField(s, b);
    *flag = b >> 7;
    *value = b & 0x7f;
    if (*value == 0x7f) {
        nn::nex::ReadField(s, *value);
    }
}
