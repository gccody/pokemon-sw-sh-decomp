// Scope: common
#include <nn/nex/ByteStream.h>
#include <nn/nex/Unk_15bbc10.h>

// 0x710162d130
void Unk_162d130(nn::nex::ByteStream* s, Unk_15bbc10* result) {
    u32 code;
    nn::nex::ReadField(s, code);
    *result = Unk_15bbc10(code);
}
