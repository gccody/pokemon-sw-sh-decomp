// Scope: common
#include <nn/nex/ByteStream.h>
#include <nn/nex/Unk_15bbc10.h>

void Unk_15bb240_update();
extern void (*Unk_27f98d8[])(nn::nex::ByteStream* s, void* a1);

// 0x7101635c60
void Unk_1635c60(void*, nn::nex::ByteStream* s, void* a2) {
    u32 v = 0;
    nn::nex::ReadLength(s, v);
    u64 id = v & 0x7fff;
    if (static_cast<u32>(id - 1) >= 8) {
        Unk_15bbc10(0x80010002);
        Unk_15bb240_update();
        return;
    }
    if (Unk_27f98d8[id - 1] != nullptr) {
        Unk_27f98d8[id - 1](s, a2);
    }
}
