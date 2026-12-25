// Scope: common
// pead's text format for streams (RTTI N4pead16TextStreamFormatE, base N4pead12StreamFormatE): every value is a word of
// text, followed by the delimiter. Its small members are in lib/nx_middleware/class/pead_TextStreamFormat.cpp, the
// integers' readers in lib/pia/lifted/Unk_171e3e0.cpp. Member names are placeholders (lib/pia/README.md).
#include "pia/common/SafeString.h"
#include "pia/common/Unk_17214f0.h"

extern "C" int sscanf(const char* string, const char* format, ...);

// The strings' assignments this file has: 0x710171b150 (FixedSafeString<32>), 0x7101719210 (<128>), 0x7101719310
// (FixedSafeStringBase<char, 128>), 0x71017209e0 (<1024>). 0x7101720ad0 makes the shared buffer and its mutex.

// Reads the next word into the shared buffer.
void Unk_171e480(void* self, void* stream);
// Base64.
void Unk_1720b80(char* to, const void* from, u64 size, bool a3);
void Unk_1720cb0(void* to, u64 toSize, const char* from, u64 fromSize, u64* size);

namespace pead {

class Mutex : public IDisposer {
public:
    Mutex();
    ~Mutex() override;

    void Unk_17219a0();  // locks
    void Unk_17219b0();  // unlocks

    nn::os::MutexType m_mutex;
};
PKMN_SIZE_ASSERT(Mutex, 0x40);

class Unk_171f4b0_stream {
public:
    virtual u32 vf0(void* to, u32 size);
    virtual void vf1(const void* from, u32 size);
};

class TextStreamFormat {
public:
    TextStreamFormat();

    virtual u8 vf0(Unk_171f4b0_stream* stream);
    f32 vf8(Unk_171f4b0_stream* stream);
    void vf9(Unk_171f4b0_stream* stream, void* to, u32 bits);
    void vf10(Unk_171f4b0_stream* stream, BufferedSafeStringBase<char>* to, u32 size);
    u32 vf11(Unk_171f4b0_stream* stream, void* to, u32 size);
    void vf12(Unk_171f4b0_stream* stream, int, u8 value);
    void vf13(Unk_171f4b0_stream* stream, int, u16 value);
    void vf14(Unk_171f4b0_stream* stream, int, u32 value);
    void vf15(Unk_171f4b0_stream* stream, int, u64 value);
    void vf16(Unk_171f4b0_stream* stream, int, s8 value);
    void vf17(Unk_171f4b0_stream* stream, int, s16 value);
    void vf18(Unk_171f4b0_stream* stream, int, s32 value);
    void vf19(Unk_171f4b0_stream* stream, int, s64 value);
    void vf20(Unk_171f4b0_stream* stream, int, f32 value);
    void vf21(Unk_171f4b0_stream* stream, const void* from, u32 bits);
    void vf22(Unk_171f4b0_stream* stream, const SafeStringBase<char>& text, u32 size);
    void vf23(Unk_171f4b0_stream* stream, const void* from, u32 size);
    void vf24(Unk_171f4b0_stream* stream, const SafeStringBase<char>& text);

    // Writes a number and the delimiter.
    template <typename T>
    void Write(Unk_171f4b0_stream* stream, const char* format, T value);

    FixedSafeString<128> m_Delimiter;
};

namespace {

class Lock {
public:
    explicit Lock(Mutex* mutex) : m_Mutex(mutex) { m_Mutex->Unk_17219a0(); }
    ~Lock() { m_Mutex->Unk_17219b0(); }

    Mutex* m_Mutex;
};

FixedSafeString<1024> s_Buffer;
Mutex s_Mutex;

// The length of `size` bytes in base64.
template <typename T>
T Unk_1720690_size(T size) {
    T groups = size / 3;
    if (size % 3 != 0) {
        ++groups;
    }
    return groups * 4;
}

// (What's in front of it is read, that shows by the call of vf3, but nothing depends on it.)
bool Unk_17203b0_isQuote(const SafeStringBase<char>& text, u32 index) {
    const char last = index != 0 ? text.at(index - 1) : '\0';
    static_cast<void>(last);
    return text.at(index) == '"';
}

}  // namespace

// 0x710171e2c0
TextStreamFormat::TextStreamFormat() : m_Delimiter(" \t\r\n") {}

// The rest of the TU sees pead's names; this one is called by the integers' readers too.
}  // namespace pead

// 0x710171e480: a word ends at one of the delimiters or, if it starts with a quote, at the next
// quote that has no backslash in front of it. Leaves out comments: # and //, to the end of the
// line, and /* */.
void Unk_171e480(void* self, void* stream) {
    const pead::TextStreamFormat* format = static_cast<pead::TextStreamFormat*>(self);
    pead::Unk_171f4b0_stream* source = static_cast<pead::Unk_171f4b0_stream*>(stream);
    pead::s_Buffer.clear();
    s32 length = 0;
    char commentEnd = '\0';
    bool isQuoted = false;
    char c;
    for (u32 size = source->vf0(&c, 1); size != 0; size = source->vf0(&c, 1)) {
        if (commentEnd != '\0') {
            if (c != commentEnd) {
                if (commentEnd == '/') {
                    commentEnd = '*';
                }
                continue;
            }
            if (commentEnd == '*') {
                commentEnd = '/';
                continue;
            }
            commentEnd = '\0';
            c = format->m_Delimiter[0];
        }
        if (isQuoted) {
            if (c == '"') {
                if (length < 2 || pead::s_Buffer[length - 1] != '\\') {
                    return;
                }
                pead::s_Buffer.copyAt(length - 1, "\"", 1);
            } else {
                pead::s_Buffer.append(c);
                ++length;
            }
        } else {
            if (length == 0 && c == '"') {
                isQuoted = true;
                continue;
            }
            if (format->m_Delimiter.include(c) || c == '\0') {
                if (pead::s_Buffer.buffer()[0] != Unk_1f44105) {
                    return;
                }
                continue;
            }
            pead::s_Buffer.append(c);
            ++length;
            if (length >= 1 && pead::s_Buffer[length - 1] == '#') {
                --length;
                pead::s_Buffer.trim(length);
                commentEnd = '\n';
            }
            if (length >= 2 && pead::s_Buffer[length - 2] == '/' &&
                pead::s_Buffer[length - 1] == '/') {
                length -= 2;
                pead::s_Buffer.trim(length);
                commentEnd = '\n';
            } else if (length >= 2 && pead::s_Buffer[length - 2] == '/' &&
                       pead::s_Buffer[length - 1] == '*') {
                length -= 2;
                pead::s_Buffer.trim(length);
                commentEnd = '*';
            }
        }
    }
}

namespace pead {

template <typename T>
void TextStreamFormat::Write(Unk_171f4b0_stream* stream, const char* format, T value) {
    FixedSafeString<32> text;
    text.Unk_171b360(format, value);
    u32 length = text.calcLength();
    stream->vf1(text.cstr(), length);
    stream->vf1(m_Delimiter.cstr(), 1);
}

// 0x710171ee80
f32 TextStreamFormat::vf8(Unk_171f4b0_stream* stream) {
    Lock lock(&s_Mutex);
    f32 value = 0;
    Unk_171e480(this, stream);
    if (s_Buffer.calcLength() != 0) {
        sscanf(s_Buffer.cstr(), "%f", &value);
        return value;
    }
    return 0;
}

// 0x710171ef90
void TextStreamFormat::vf10(Unk_171f4b0_stream* stream, BufferedSafeStringBase<char>* to, u32) {
    Lock lock(&s_Mutex);
    Unk_171e480(this, stream);
    to->copy(s_Buffer);
}

// 0x710171f0a0: a number in binary, the first digit as the lowest byte's highest bit.
void TextStreamFormat::vf9(Unk_171f4b0_stream* stream, void* to, u32 bits) {
    Lock lock(&s_Mutex);
    Unk_171e480(this, stream);
    SafeStringBase<char> text(s_Buffer);
    if (text.compare("0b", 2) == 0) {
        text.vf2(text.part(2));
    }
    u8* bytes = static_cast<u8*>(to);
    u32 value = 0;
    u32 count = 0;
    auto end = text.end();
    for (auto it = text.begin(); count < bits && it != end; ++it) {
        value = value << 1 | (*it == '1' ? 1 : 0);
        ++count;
        if (count % 8 == 0) {
            bytes[count / 8 - 1] = value;
            value = 0;
        }
    }
    if (count % 8 != 0) {
        u32 mask = 0xff << count % 8;
        bytes[count / 8] &= mask;
        bytes[count / 8] |= value;
    }
}

// 0x710171f3a0
u32 TextStreamFormat::vf11(Unk_171f4b0_stream* stream, void* to, u32 size) {
    Lock lock(&s_Mutex);
    Unk_171e480(this, stream);
    u32 length = s_Buffer.calcLength();
    u64 read = 0;
    Unk_1720cb0(to, size, s_Buffer.cstr(), length, &read);
    return read;
}

// 0x710171f4b0
void TextStreamFormat::vf12(Unk_171f4b0_stream* stream, int, u8 value) {
    Write(stream, "%u", value);
}

// 0x710171f600
void TextStreamFormat::vf13(Unk_171f4b0_stream* stream, int, u16 value) {
    Write(stream, "%u", value);
}

// 0x710171f750
void TextStreamFormat::vf14(Unk_171f4b0_stream* stream, int, u32 value) {
    Write(stream, "%u", value);
}

// 0x710171f8a0
void TextStreamFormat::vf15(Unk_171f4b0_stream* stream, int, u64 value) {
    Write(stream, "%llu", value);
}

// 0x710171f9f0
void TextStreamFormat::vf16(Unk_171f4b0_stream* stream, int, s8 value) {
    Write(stream, "%d", value);
}

// 0x710171fb40
void TextStreamFormat::vf17(Unk_171f4b0_stream* stream, int, s16 value) {
    Write(stream, "%d", value);
}

// 0x710171fc90
void TextStreamFormat::vf18(Unk_171f4b0_stream* stream, int, s32 value) {
    Write(stream, "%d", value);
}

// 0x710171fde0
void TextStreamFormat::vf19(Unk_171f4b0_stream* stream, int, s64 value) {
    Write(stream, "%lld", value);
}

// 0x710171ff30
void TextStreamFormat::vf20(Unk_171f4b0_stream* stream, int, f32 value) {
    Write(stream, "%.8f", value);
}

// 0x7101720090
void TextStreamFormat::vf21(Unk_171f4b0_stream* stream, const void* from, u32 bits) {
    Lock lock(&s_Mutex);
    s_Buffer.copy("0b");
    u32 bytes = (bits + 7) / 8;
    for (u32 i = 0; i < bytes; ++i) {
        u32 left = bits - i * 8;
        s32 count = left < 8 ? left : 8;
        for (s32 bit = count - 1; bit >= 0; --bit) {
            if (static_cast<const u8*>(from)[i] & 1 << bit) {
                s_Buffer.append('1');
            } else {
                s_Buffer.append('0');
            }
        }
    }
    stream->vf1(s_Buffer.cstr(), bits + 2);
    stream->vf1(m_Delimiter.cstr(), 1);
}

// 0x71017203b0: in quotes, with a backslash before the ones that are in it.
void TextStreamFormat::vf22(Unk_171f4b0_stream* stream, const SafeStringBase<char>& text, u32 size) {
    u32 length = text.calcLength();
    length = length < size ? length : size;
    const char quote = '"';
    const char escape = '\\';
    stream->vf1(&quote, 1);
    for (u32 i = 0; i < length; ++i) {
        if (text.at(i) == '"' || Unk_17203b0_isQuote(text, i)) {
            stream->vf1(&escape, 1);
        }
        stream->vf1(text.cstr() + i, 1);
    }
    stream->vf1(&quote, 1);
}

// 0x7101720690
void TextStreamFormat::vf23(Unk_171f4b0_stream* stream, const void* from, u32 size) {
    Lock lock(&s_Mutex);
    s_Buffer.clear();
    if (Unk_1720690_size<u32>(size) + 1 < static_cast<u32>(s_Buffer.size())) {
        char* to = const_cast<char*>(s_Buffer.cstr());
        to[Unk_1720690_size<u64>(size)] = '\0';
        Unk_1720b80(to, from, size, false);
        u32 length = s_Buffer.calcLength();
        stream->vf1("\"", 1);
        stream->vf1(s_Buffer.cstr(), length);
        stream->vf1("\"", 1);
        stream->vf1(m_Delimiter.cstr(), 1);
    }
}

// 0x7101720860
void TextStreamFormat::vf24(Unk_171f4b0_stream* stream, const SafeStringBase<char>& text) {
    u32 length = text.calcLength();
    stream->vf1(text.cstr(), length);
}

}  // namespace pead
