// Scope: common
// NEX: a URL, its parts from its text and its text from its parts.
#include <stdlib.h>

#include <nn/nex/String.h>
#include <nn/nex/StringStream.h>
#include <nn/nex/Unk_Url.h>

// 0x71015b77e0, 0x71015b9f90: the two texts, one after the other.
nn::nex::String Unk_15b77e0(const nn::nex::String& a, const char* b);
nn::nex::String Unk_15b9f90(const char* a, const nn::nex::String& b);
// 0x71015bc680: appends `other` to the string.
nn::nex::String& Unk_15bc680(nn::nex::String& self, const nn::nex::String& other);
inline void Unk_Append(nn::nex::String& self, const nn::nex::String& other) {
    Unk_15bc680(self, other);
}
// 0x71015bca70: the string's length.
u64 Unk_15bca70(const nn::nex::String* self);
class Unk_244f198;
// 0x71015bdab0: appends a number to the stream.
Unk_244f198& Unk_15bdab0(Unk_244f198* self, u32 value);

int Unk_15bcd90(const nn::nex::String* self, const char* text, int start);
nn::nex::String Unk_15d6900(nn::nex::String* self, u32 position, u64 skipped);
nn::nex::String Unk_15d6710(nn::nex::String* self, u32 position, u64 skipped);
// 0x71015bb6c0: assigns a text.
nn::nex::String& Unk_15bb6c0(nn::nex::String* self, const char* text);
extern const char* Unk_24508b8;  // the scheme of a URL without one

// Splits a string at a text: the part before it is returned, the string keeps the rest.
// 0x71015d6630: without the text, unless it's to stay (`skip`: false).
nn::nex::String Unk_15d6630(nn::nex::String* self, const nn::nex::String& text, bool skip) {
    nn::nex::String result;
    int position = Unk_15bcd90(self, text.m_ptr, 0);
    if (position < 0) {
        result = *self;
        Unk_15bb6c0(self, "");
    } else {
        result = Unk_15d6900(self, position, skip ? Unk_15bca70(&text) : 0);
    }
    return result;
}

// 0x71015d5c80
Unk_15d5c80_Url::Unk_15d5c80_Url(const nn::nex::String& url)
    : field_8("http"), field_30(""), field_58(""), field_80("localhost"), field_a8(0), field_b0(""), field_d8(""), field_100(""), field_128("") {
    Unk_15d5de0(url);
}

// 0x71015d5de0
void Unk_15d5c80_Url::Unk_15d5de0(const nn::nex::String& url) {
    nn::nex::String rest(url);
    field_8 = Unk_15d6630(&rest, nn::nex::String("://"), true);
    if (Unk_15bca70(&field_8) == Unk_15bca70(&url)) {
        rest = field_8;
        Unk_15bb6c0(&field_8, Unk_24508b8);
    }
    nn::nex::String authority = Unk_15d6630(&rest, nn::nex::String("/"), false);
    nn::nex::String user = Unk_15d6630(&authority, nn::nex::String("@"), true);
    if (Unk_15bca70(&authority) != 0) {
        field_30 = Unk_15d6630(&user, nn::nex::String(":"), true);
        field_58 = user;
    } else {
        authority = user;
        Unk_15bb6c0(&field_30, "");
        Unk_15bb6c0(&field_58, "");
    }
    field_80 = Unk_15d6630(&authority, nn::nex::String(":"), true);
    field_a8 = Unk_15bca70(&authority) != 0 ? atoi(authority.m_ptr) : 0;
    field_b0 = rest;
    int position = Unk_15bcd90(&field_b0, "#", 0);
    if (position != -1) {
        field_128 = Unk_15d6710(&field_b0, position, 1);
    } else {
        Unk_15bb6c0(&field_128, "");
    }
    position = Unk_15bcd90(&field_b0, "?", 0);
    if (position != -1) {
        field_100 = Unk_15d6710(&field_b0, position, 1);
    } else {
        Unk_15bb6c0(&field_100, "");
    }
    position = Unk_15bcd90(&field_b0, ";", 0);
    if (position != -1) {
        field_d8 = Unk_15d6710(&field_b0, position, 1);
    } else {
        Unk_15bb6c0(&field_d8, "");
    }
}

// 0x71015d6280
Unk_15d5c80_Url::~Unk_15d5c80_Url() {}

// 0x71015d6310
nn::nex::String Unk_15d5c80_Url::Unk_15d6310() const {
    nn::nex::String url;
    Unk_Append(url, Unk_15b77e0(field_8, "://"));
    if (Unk_15bca70(&field_30) != 0) {
        Unk_Append(url, field_30);
        if (Unk_15bca70(&field_58) != 0) {
            Unk_Append(url, Unk_15b9f90(":", field_58));
        }
        Unk_Append(url, nn::nex::String("@"));
    }
    Unk_Append(url, field_80);
    if (field_a8 != 0) {
        nn::nex::StringStream port;
        Unk_15bdab0(reinterpret_cast<Unk_244f198*>(&port), field_a8);
        Unk_Append(url, nn::nex::String(":"));
        Unk_Append(url, nn::nex::String(port.m_data));
    }
    Unk_Append(url, field_b0);
    if (Unk_15bca70(&field_d8) != 0) {
        Unk_Append(url, Unk_15b9f90(";", field_d8));
    }
    if (Unk_15bca70(&field_100) != 0) {
        Unk_Append(url, Unk_15b9f90("?", field_100));
    }
    if (Unk_15bca70(&field_128) != 0) {
        Unk_Append(url, Unk_15b9f90("#", field_128));
    }
    return url;
}
