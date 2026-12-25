// Scope: common
//
// NEX 4.6.8's String: its length in characters (its text is UTF-8), and a search in it.
#include <cstring>

#include <nn/nex/String.h>

// the text's characters; -1 if a byte can't start one of up to three bytes
inline size_t Unk_GetUtf8Length(const char* text) {
    size_t length = 0;
    for (; *text != '\0'; ++text) {
        u8 c = static_cast<u8>(*text);
        if (c >= 0xc2 && c <= 0xdf) {
            text += 1;
        } else if ((c & 0xf0) == 0xe0) {
            text += 2;
        } else if (c == 0xc0 || c == 0xc1 || (c >= 0xf0 && c <= 0xf4) ||
                   (c >= 0xf5 && c <= 0xf7) || (c >= 0xf8 && c <= 0xfb) ||
                   (c >= 0xfc && c <= 0xfd) || c >= 0xfe) {
            return static_cast<size_t>(-1);
        }
        ++length;
    }
    return length;
}

// NON_MATCHING: the original keeps the test for -1 after the loop and counts down
// 0x71015bcc30
int Unk_15bcc30(const nn::nex::String* self) {
    size_t length = Unk_GetUtf8Length(self->m_ptr);
    if (length == static_cast<size_t>(-1)) {
        return -1;
    }
    return static_cast<int>(length);
}

// NON_MATCHING: `start` is tested before the string's first character
// 0x71015bcd90: where the text is from `start` on, or -1.
int Unk_15bcd90(const nn::nex::String* self, const char* text, int start) {
    if (text == nullptr) {
        return -1;
    }
    if (*self->m_ptr == '\0') {
        return -1;
    }
    if (start < 0 || *text == '\0') {
        return -1;
    }
    if (static_cast<int>(strlen(self->m_ptr)) <= start) {
        return -1;
    }
    const char* found = strstr(self->m_ptr + start, text);
    if (found == nullptr) {
        return -1;
    }
    return static_cast<int>(found - self->m_ptr);
}
