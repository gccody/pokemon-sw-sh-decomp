// Scope: common
//
// Reading a StationURL (as the stream generator's placeholder for it): its text.
#include <nn/nex/ByteStream.h>
#include <nn/nex/String.h>
struct Unk_162d5a0;
bool Unk_162d000_read(nn::nex::ByteStream* s, nn::nex::String& v);
void Unk_15e96f0(void* self, void* text);

// 0x710162d5a0
bool Unk_162d5a0_read(nn::nex::ByteStream* s, Unk_162d5a0& v) {
    nn::nex::String text;
    if (!Unk_162d000_read(s, text)) {
        return false;
    }
    Unk_15e96f0(&v, text.m_ptr);
    return true;
}
