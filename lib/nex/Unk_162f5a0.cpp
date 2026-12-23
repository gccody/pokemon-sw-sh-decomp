// Scope: common
#include <nn/nex/ByteStream.h>
#include <nn/nex/Unk_15bbc10.h>

// 0x710162f5a0
void Unk_162f5a0(nn::nex::ByteStream* s, Unk_15bbc10* out) {
    u8 kind;
    nn::nex::ReadField(s, kind);
    u32 code;
    switch (kind) {
    case 0:
        nn::nex::ReadField(s, code);
        break;
    case 1:
        code = 0x10001;
        break;
    default:
        code = 0x80010001;
        break;
    }
    *out = Unk_15bbc10(code);
}
