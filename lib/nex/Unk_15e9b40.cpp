// Scope: common
//
// NEX: a station URL's fields read from its text:
// "prudp:/address=...;port=...;name=value#name=value;...".
#include <cstdlib>

#include <nn/nex/StationURL.h>
#include <nn/nex/Unk_15bbc10.h>

// 0x71015eaad0: copies the scheme the URL's text starts with.
Unk_15bbc10 Unk_15eaad0(const nn::nex::StationURL* url, char* out, size_t capacity);
// 0x7101618500: an address's host.
u32 Unk_1618500(void* self);

struct Unk_15bbc90;
struct Unk_15bbc90_arg1;
// 0x71015bbc90: whether a result's success is `value`.
bool Unk_15bbc90_check(const Unk_15bbc90* self, const Unk_15bbc90_arg1* value);
inline bool operator==(const Unk_15bbc10& result, const bool& value) {
    return Unk_15bbc90_check(reinterpret_cast<const Unk_15bbc90*>(&result), reinterpret_cast<const Unk_15bbc90_arg1*>(&value));
}

// Sets one of the URL's fields, or of the others after the '#'.
inline void Unk_SetField(nn::nex::StationURL* url, const nn::nex::String& name, const nn::nex::String& value) {
    url->Parse();
    url->field_30[name] = value;
    url->field_69 = false;
}
inline void Unk_SetExtraField(nn::nex::StationURL* url, const nn::nex::String& name, const nn::nex::String& value) {
    url->Parse();
    url->field_48[name] = value;
    url->field_69 = false;
}

// Reads a "name=value".
// 0x71015eabe0
bool Unk_15eabe0(nn::nex::StationURL* self, char* text, bool extra) {
    char* separator = strstr(text, "=");
    if (separator == nullptr || separator == text) {
        return false;
    }
    char* value = separator + 1;
    if (*value == '\0' || strstr(value, "=") != nullptr) {
        return false;
    }
    *separator = '\0';
    bool result = true;
    if (!extra) {
        if (strcmp(text, "address") == 0) {
            result = Unk_16182b0(self->Address(), value);
        } else if (strcmp(text, "port") == 0) {
            self->SetPort(atoi(value));
        } else if (strcmp(text, "Pa") == 0) {
            nn::nex::InetAddress address(value, 0);
            nn::nex::InetAddress* own = self->m_address;
            own->field_88 = Unk_1618500(&address);
        } else {
            Unk_SetField(self, nn::nex::String(text), nn::nex::String(value));
        }
    } else {
        Unk_SetExtraField(self, nn::nex::String(text), nn::nex::String(value));
    }
    *separator = '=';
    return result;
}

// Reads the "name=value"s with a ';' between them.
inline bool Unk_ReadFields(nn::nex::StationURL* self, char* text, bool extra) {
    bool read;
    do {
        char* end = strstr(text, ";");
        s32 last = 0;
        if (end == nullptr) {
            size_t size = strlen(text);
            last = 1;
            if (size == 0) {
                return true;
            }
            end = text + size;
        }
        if (text == end) {
            return false;
        }
        *end = '\0';
        read = Unk_15eabe0(self, text, extra);
        if (last != 0) {
            return read;
        }
        *end++ = ';';
        text = end;
    } while (read);
    return false;
}

// The scheme's number, 0 for others.
inline u32 Unk_ReadScheme(nn::nex::StationURL* self) {
    char scheme[0x40];
    Unk_15bbc10 result = Unk_15eaad0(self, scheme, sizeof(scheme));
    if (result == true) {
        if (strcmp(scheme, "prudp") == 0) {
            return 1;
        }
        if (strcmp(scheme, "prudps") == 0) {
            return 2;
        }
        if (strcmp(scheme, "udp") == 0) {
            return 3;
        }
    }
    return 0;
}

// 0x71015e9b40
void Unk_15e9b40(void* a0) {
    auto* self = static_cast<nn::nex::StationURL*>(a0);
    self->field_68 = true;
    self->m_address->Unk_1618170();
    self->field_18.clear();
    self->field_30.clear();
    self->field_48.clear();
    self->m_scheme = Unk_ReadScheme(self);
    if (self->m_scheme == 0) {
        return;
    }
    char* text = strstr(self->m_text, ":/");
    text += strlen(":/");
    char* hash = strstr(text, "#");
    if (hash != nullptr) {
        char* extra = hash + 1;
        if (strstr(extra, "#") != nullptr) {
            return;
        }
        *hash = '\0';
        bool read = Unk_ReadFields(self, text, false);
        *hash = '#';
        if (!read || !Unk_ReadFields(self, extra, true)) {
            return;
        }
    } else if (!Unk_ReadFields(self, text, false)) {
        return;
    }
    self->field_69 = true;
    self->field_6a = true;
}
