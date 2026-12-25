#pragma once
// N2nn3nex12StringStreamE: a string being written, in a 0x100-byte buffer that grows on the heap.
#include <nn/nex/String.h>

namespace nn {
namespace nex {
class StringStream : public RootObject {
public:
    // 0x71015bd810
    StringStream();
    // 0x71015bd850
    ~StringStream() override;

    // 0x71015bd4f0: appends a String.
    StringStream& Unk_15bd4f0(const String& str);
    // 0x71015bdc00: appends a number.
    StringStream& Unk_15bdc00(int value);

    char* m_data;
    u8 _10[0x118];
};
PKMN_SIZE_ASSERT(StringStream, 0x128);
}  // namespace nex
}  // namespace nn

// 0x71015b82d0: appends the text (its other callers pass it as a number).
nn::nex::StringStream& Unk_15b82d0(void* self, u64 text);
inline nn::nex::StringStream& operator<<(nn::nex::StringStream& stream, const char* text) {
    return Unk_15b82d0(&stream, reinterpret_cast<u64>(text));
}
inline nn::nex::StringStream& operator<<(nn::nex::StringStream& stream, const nn::nex::String& string) {
    return stream.Unk_15bd4f0(string);
}
inline nn::nex::StringStream& operator<<(nn::nex::StringStream& stream, int value) {
    return stream.Unk_15bdc00(value);
}
