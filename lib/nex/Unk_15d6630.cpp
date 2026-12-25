// Scope: common
// Splits a string at a text: the part before it is returned, the string keeps the rest.
#include <nn/nex/String.h>

// 0x71015bca70: its length.
size_t Unk_15bca70(const nn::nex::String* self);
int Unk_15bcd90(const nn::nex::String* self, const char* text, int start);
nn::nex::String Unk_15d6900(nn::nex::String* self, u32 position, u64 skipped);
nn::nex::String* Unk_15bb6c0(nn::nex::String* self, const char* str);

// NON_MATCHING: the original does not call 0x71015bb6c0 as a tail call.
// 0x71015d6630: without the text, unless it's to stay (`skip`: false).
nn::nex::String Unk_15d6630(nn::nex::String* self, const nn::nex::String& text, bool skip) {
    nn::nex::String result;
    const int position = Unk_15bcd90(self, text.m_ptr, 0);
    if (position < 0) {
        result = *self;
        Unk_15bb6c0(self, "");
        return result;
    }
    result = Unk_15d6900(self, position, skip ? Unk_15bca70(&text) : 0);
    return result;
}
