// Scope: common
// NEX 4.6.8: how the web socket client reads the server's response (RFC 6455,
// 4.2.2).
#include "Unk_1628a10.h"

#include <stdlib.h>

// 0x710162a7b0: where `what` is in the text from `from` on, whatever the case of
// the letters, or -1.
s64 Unk_162a7b0(const char* text, const char* what, u64 from);
// 0x71015bd570: copies the text; it always ends.
void Unk_15bd570(void*, void*, u64);
// 0x71015c6b40: SHA-1.
void Unk_15c6b40(void* digest, u64 digestSize, const void* data, u64 size);
// 0x71015bcfe0: base64; the size alone without `out`.
bool Unk_15bcfe0(const void* data, u64 size, char* out, u64* outSize);

// Compares `n` characters at most (n isn't 0).
static inline int Unk_Compare(const char* a, const char* b, size_t n) {
    char x = *a;
    char y = *b;
    while (x != 0 && --n != 0 && y != 0 && x == y) {
        x = *++a;
        y = *++b;
    }
    return x == y ? 0 : 1;
}
// As 0x710162a7b0, but the case counts.
template <size_t N>
static inline s64 Unk_Find(const char* text, const char (&part)[N], size_t from) {
    if (text == nullptr || *text == 0) return -1;
    const char* found = nullptr;
    const char* at = text + from;
    char c = *at;
    for (size_t i = 0; i != static_cast<size_t>(-1) && c != 0; c = *++at, ++i) {
        if (Unk_Compare(at, part, N - 1) == 0) {
            found = at;
            break;
        }
    }
    return found != nullptr ? found - text : -1;
}
static inline int Unk_SkipSpaces(const char* text, s64 from) {
    int at = static_cast<int>(from);
    int length = static_cast<int>(strlen(text));
    while (at < length && text[at] == ' ') {
        ++at;
    }
    return at;
}
static inline int Unk_SkipBack(const char* text, s64 from) {
    int at = static_cast<int>(from);
    while (at >= 0 && text[at] == ' ') {
        --at;
    }
    return at;
}
// Copies the text and fills the rest of the `n` bytes with zeros.
static inline size_t Unk_Copy(char* to, const char* from, size_t n) {
    size_t length = 0;
    for (; n > 1 && *from != 0; ++from, ++to, --n, ++length) {
        *to = *from;
    }
    while (n != 0) {
        *to++ = 0;
        --n;
    }
    return length;
}

// The key that the server has to answer with.
static inline void Unk_MakeAccept(const nn::nex::String& name, char* out) {
    char key[0x40];
    size_t keyLength = Unk_Copy(key, name.m_ptr, sizeof(key));
    Unk_Copy(key + keyLength, "258EAFA5-E914-47DA-95CA-C5AB0DC85B11", sizeof(key) - keyLength);
    char text[0x40];
    Unk_15bd570(key, text, sizeof(text));
    u8 digest[20] = {};
    Unk_15c6b40(digest, sizeof(digest), text, strnlen(text, sizeof(text)));
    u64 encoded;
    Unk_15bcfe0(digest, sizeof(digest), nullptr, &encoded);
    Unk_15bcfe0(digest, sizeof(digest), out, &encoded);
}

// 0x71016299b0
bool Unk_1628a10_Request::Unk_16299b0(const char* text, u64 length, char* rest, u64 capacity, u64* size) {
    Unk_Clear();
    s64 end = Unk_Find(text, "\r\n\r\n", 0);
    if (end < 0) return false;
    if (strncmp(text, "HTTP/", 5) != 0) return false;
    const char* space = strchr(text, ' ');
    if (space != nullptr) {
        field_30 = atoi(space + 1);
    }
    switch (field_30) {
    case 301:
    case 302:
    case 307:
    case 308: {
        s64 found = Unk_162a7b0(text, "Location:", 0);
        if (found < 0) return false;
        const char* url = text + Unk_SkipSpaces(text, found + 9);
        u64 urlLength = Unk_162a7b0(url, "\r", 0);
        if (urlLength >= sizeof(field_34)) return false;
        strncpy(field_34, url, urlLength);
        field_34[urlLength] = 0;
        return false;
    }
    case 101:
        break;
    default:
        return false;
    }
    s64 headerEnd = end + 3;
    s64 lastByte = length - 1;
    s64 at = Unk_162a7b0(text, "Upgrade: websocket", 0);
    if (at < 0 || at > headerEnd) return false;
    at = Unk_162a7b0(text, "Connection: Upgrade", 0);
    if (at < 0 || at > headerEnd) return false;
    at = Unk_162a7b0(text, "Sec-Websocket-Accept:", 0);
    if (at < 0 || at > headerEnd) return false;
    int first = Unk_SkipSpaces(text, at + 21);
    s64 lineEnd = Unk_Find(text, "\r\n", first);
    if (lineEnd < 0) return false;
    int last = Unk_SkipBack(text, lineEnd - 1);
    if (last <= first) return false;
    int count = last - first + 1;
    if (count != 28) return false;
    char accept[29] = {};
    strncpy(accept, text + first, count);
    char expected[29] = {};
    Unk_MakeAccept(field_8, expected);
    if (strcmp(accept, expected) != 0) return false;
    if (lastByte > headerEnd) {
        u64 left = lastByte - headerEnd;
        *size = left;
        if (capacity + 1 < left) return false;
        strncpy(rest, text + end + 4, left);
        rest[*size] = 0;
    }
    return true;
}
