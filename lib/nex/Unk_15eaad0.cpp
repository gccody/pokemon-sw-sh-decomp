// Scope: common
// NEX: the scheme a station URL's text starts with.
#include <string.h>

#include <nn/nex/StationURL.h>
#include <nn/nex/Unk_15bbc10.h>

static inline bool Unk_IsSchemeCharacter(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == '_' || c == '-';
}

// 0x71015eaad0
Unk_15bbc10 Unk_15eaad0(const nn::nex::StationURL* url, char* out, size_t capacity) {
    u32 code;
    if (url->m_text == nullptr) {
        code = 0x8001000c;
        return Unk_15bbc10(code);
    }
    if (out == nullptr) {
        code = 0x8001000a;
        return Unk_15bbc10(code);
    }
    const char* end = strstr(url->m_text, ":/");
    if (end == nullptr || end == url->m_text) {
        code = 0x80050003;
        return Unk_15bbc10(code);
    }
    size_t length = end - url->m_text;
    for (size_t i = 0; i < length; ++i) {
        if (!Unk_IsSchemeCharacter(url->m_text[i])) {
            code = 0x80050003;
            return Unk_15bbc10(code);
        }
    }
    if (length + 1 > capacity) {
        code = 0x8001000f;
        return Unk_15bbc10(code);
    }
    memcpy(out, url->m_text, length);
    out[length] = '\0';
    code = 0x10001;
    return Unk_15bbc10(code);
}
