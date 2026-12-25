// Scope: common
// NEX 4.6.8: how the web socket client starts to connect.
#include "Unk_1628a10.h"

#include <nn/nex/InstanceTable.h>

extern "C" {
void* curl_easy_init();
int curl_easy_setopt(void* handle, int option, ...);
}

namespace nn {
namespace ssl {
class Context;
}  // namespace ssl
}  // namespace nn

// 0x71016283c0: ends the thread and frees what the last connection had.
void* Unk_16283c0(void* self);
// 0x71015bca70: the string's length.
u64 Unk_15bca70(const nn::nex::String* self);
// 0x71015bc5d0: whether the two texts are equal.
bool Unk_15bc5d0(const char* a, const char* b);
// 0x71015bce60: compares the string with the text, for the text's length.
u32 Unk_15bce60(void* string, void* text);
inline int Unk_15bce60(const nn::nex::String& string, const char* text) {
    return Unk_15bce60(const_cast<nn::nex::String*>(&string), const_cast<char*>(text));
}
// 0x71015bcba0: the string's assignment from a text.
void Unk_15bcba0(void* self, void* text);

// A URL's parts.
struct Unk_15d65c0;
void Unk_15d5c80(void* self, void* url);
void Unk_15d6280(void* self);
const nn::nex::String* Unk_15d65c0_get(const Unk_15d65c0* self);
void Unk_15d65f0(void* self, void* scheme);
class Unk_15d5c80_Url {
public:
    explicit Unk_15d5c80_Url(const nn::nex::String& url) {
        Unk_15d5c80(this, const_cast<nn::nex::String*>(&url));
    }
    ~Unk_15d5c80_Url() { Unk_15d6280(this); }
    const nn::nex::String& Unk_GetScheme() const {
        return *Unk_15d65c0_get(reinterpret_cast<const Unk_15d65c0*>(this));
    }
    void Unk_SetScheme(const nn::nex::String& scheme) {
        Unk_15d65f0(this, const_cast<nn::nex::String*>(&scheme));
    }
    // 0x71015d6310: the whole text.
    nn::nex::String Unk_15d6310() const;

    u64 _0[0x150 / 8];
};

struct Unk_162a710_Arg2;
// 0x710162a710, 0x710162a700: libcurl's callbacks.
s32 Unk_162a710(void*, nn::ssl::Context* context, Unk_162a710_Arg2* a2);
struct Unk_162a700;
void Unk_162a700_update(Unk_162a700* self, u32 value);

struct Unk_162af60_Arg {
    u64 field_0[8];
};
u32 Unk_162af60(void* self, void* a1, u64 a2);

extern u32 Unk_24533e8;  // the threads' priority
extern s32 Unk_24533ec;  // and core

// 0x7101628a10
bool Unk_1628a10_Self::Unk_1628a10(const nn::nex::String& url, const nn::nex::String& protocol,
                                   u32 a3, const Unk_1628a10_Options& options) {
    Unk_ScopedLock lock(field_e8);
    if (field_0 != 3) {
        return false;
    }
    Unk_16283c0(this);
    if (Unk_15bce60(url, "ws://") != 0 && Unk_15bce60(url, "wss://") != 0) {
        Unk_15bcba0(&field_8, url.m_ptr);
    } else {
        Unk_15d5c80_Url parts(url);
        if (Unk_15bc5d0(parts.Unk_GetScheme().m_ptr, "ws")) {
            parts.Unk_SetScheme(nn::nex::String("http"));
        } else if (Unk_15bc5d0(parts.Unk_GetScheme().m_ptr, "wss")) {
            parts.Unk_SetScheme(nn::nex::String("https"));
        }
        Unk_15bcba0(&field_8, parts.Unk_15d6310().m_ptr);
    }
    field_30 = protocol;
    field_58 = new Unk_1628e50_Self;
    if (field_58 == nullptr) {
        return false;
    }
    if (!field_58->Unk_1628e50(&options)) {
        return false;
    }
    Unk_162af60_Arg arg = {};
    if (Unk_162af60(field_68, &arg, reinterpret_cast<u64>(this)) != 0) {
        return false;
    }
    field_60 = new Unk_1628a10_Request(protocol);
    field_88 = a3;
    field_0 = 1;
    field_e0 = new nn::nex::ObjectThread<Unk_1628a10_Self, void*>(
        nn::nex::String("WebSocketClient Connect Thread"), Unk_24533e8);
    if (Unk_24533ec != static_cast<s32>(0x80000000)) {
        field_e0->field_54 = Unk_24533ec;
    }
    field_e0->m_function = &Unk_1628a10_Self::Unk_1629090;
    field_e0->m_object = this;
    field_e0->m_arg = nullptr;
    Unk_15ba370(field_e0, 0x8000);
    return true;
}

// 0x7101628e50
bool Unk_1628e50_Self::Unk_1628e50(const Unk_1628a10_Options* options) {
    void* curl = curl_easy_init();
    if (curl == nullptr) {
        return false;
    }
    if (options != nullptr) {
        field_50 = *options;
        curl_easy_setopt(curl, 64, options->field_0);
        curl_easy_setopt(curl, 81, options->field_1 ? 2L : 0L);
        curl_easy_setopt(curl, 41, options->field_2);
        curl_easy_setopt(curl, 172, options->field_3);
        if (Unk_15bca70(&options->field_8) != 0) {
            curl_easy_setopt(curl, 10025, options->field_8.m_ptr);
        }
        if (Unk_15bca70(&options->field_30) != 0) {
            curl_easy_setopt(curl, 10087, options->field_30.m_ptr);
        }
        if (Unk_15bca70(&options->field_58) != 0) {
            curl_easy_setopt(curl, 10026, options->field_58.m_ptr);
        }
        if (Unk_15bca70(&options->field_80) != 0) {
            curl_easy_setopt(curl, 10065, options->field_80.m_ptr);
        }
        if (Unk_15bca70(&options->field_a8) != 0) {
            curl_easy_setopt(curl, 10097, options->field_a8.m_ptr);
        }
        curl_easy_setopt(curl, 20108, Unk_162a710);  // CURLOPT_SSL_CTX_FUNCTION
        curl_easy_setopt(curl, 10109, this);         // CURLOPT_SSL_CTX_DATA
    }
    curl_easy_setopt(curl, 71, 1);      // CURLOPT_MAXCONNECTS
    curl_easy_setopt(curl, 141, 1);     // CURLOPT_CONNECT_ONLY
    curl_easy_setopt(curl, 61, 1);      // CURLOPT_HTTPPROXYTUNNEL
    curl_easy_setopt(curl, 99, 1);      // CURLOPT_NOSIGNAL
    curl_easy_setopt(curl, 10149, this);  // CURLOPT_SOCKOPTDATA
    curl_easy_setopt(curl, 20148, Unk_162a700_update);  // CURLOPT_SOCKOPTFUNCTION
    m_curl = curl;
    return true;
}
