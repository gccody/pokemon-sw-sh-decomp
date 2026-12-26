// Scope: common
// NEX: a URL's text from its parts (0x71015d5c80 reads them).
#include <nn/nex/String.h>
#include <nn/nex/StringStream.h>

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

class Unk_15d5c80_Url {
public:
    nn::nex::String Unk_15d6310() const;

    u64 field_0;
    nn::nex::String field_8;    // the scheme
    nn::nex::String field_30;   // the user
    nn::nex::String field_58;   // the password
    nn::nex::String field_80;   // the host
    u32 field_a8;               // the port, 0 without one
    nn::nex::String field_b0;   // the path
    nn::nex::String field_d8;   // what stands after a ';'
    nn::nex::String field_100;  // after a '?'
    nn::nex::String field_128;  // after a '#'
};
PKMN_OFFSET_ASSERT(Unk_15d5c80_Url, field_b0, 0xb0);
PKMN_SIZE_ASSERT(Unk_15d5c80_Url, 0x150);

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
