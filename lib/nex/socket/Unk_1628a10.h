#pragma once
// NEX 4.6.8's web socket client over libcurl: its options, its connection and
// itself (no RTTI: placeholder names).
#include <string.h>

#include <algorithm>

#include <types.h>

extern "C" {
int curl_easy_setopt(void* handle, int option, ...);
int curl_easy_perform(void* handle);
int curl_easy_send(void* handle, const void* data, size_t size, size_t* sent);
int curl_easy_recv(void* handle, void* data, size_t size, size_t* received);
}

// The bytes received and not read yet.
struct Unk_15bb700;
// 0x71015bb7c0, 0x71015bb850: copies the first bytes, drops them.
void Unk_15bb7c0_peek(const Unk_15bb700* self, void* out, size_t size);
void Unk_15bb850_skip(Unk_15bb700* self, size_t size);

#include <nn/nex/CriticalSection.h>
#include <nn/nex/ObjectThread.h>
#include <nn/nex/String.h>
#include <nn/nex/qVector.h>
#include <wslay/wslay.h>

// How to connect: 0x7101628e50 gives each to libcurl.
struct Unk_1628a10_Options {
    Unk_1628a10_Options()
        : field_0(true), field_1(true), field_2(false), field_3(false), field_e8(1) {}

    bool field_0;             // CURLOPT_SSL_VERIFYPEER
    bool field_1;             // CURLOPT_SSL_VERIFYHOST
    bool field_2;             // CURLOPT_VERBOSE
    bool field_3;             // CURLOPT_CERTINFO
    nn::nex::String field_8;   // CURLOPT_SSLCERT
    nn::nex::String field_30;  // CURLOPT_SSLKEY
    nn::nex::String field_58;  // CURLOPT_KEYPASSWD
    nn::nex::String field_80;  // CURLOPT_CAINFO
    nn::nex::String field_a8;  // CURLOPT_CAPATH
    nn::nex::qVector<u8> field_d0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1628a10_Options, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1628a10_Options, field_e8, 0xe8);
PKMN_SIZE_ASSERT(Unk_1628a10_Options, 0xf0);

// libcurl's handle, and what is received.
class Unk_1628e50_Self {
public:
    Unk_1628e50_Self()
        : m_curl(nullptr), field_8(-1), field_18(0x1000), field_30(0), field_38(0), field_40(0),
          field_48(0x1000) {}
    static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }

    // 0x7101628e50: makes the handle; false without memory for it.
    bool Unk_1628e50(const Unk_1628a10_Options* options);
    bool Unk_Connect(const nn::nex::String& url) {
        curl_easy_setopt(m_curl, 10002, url.m_ptr);  // CURLOPT_URL
        curl_easy_setopt(m_curl, 155, 15000);  // CURLOPT_TIMEOUT_MS
        return curl_easy_perform(m_curl) == 0;
    }
    // Those kept first; libcurl's result.
    int Unk_Receive(char* out, u64 size, u64* read) {
        if (field_40 != 0) {
            Unk_15bb700* kept = reinterpret_cast<Unk_15bb700*>(&field_10);
            *read = std::min(size, field_40);
            Unk_15bb7c0_peek(kept, out, *read);
            Unk_15bb850_skip(kept, *read);
            return 0;
        }
        return curl_easy_recv(m_curl, out, size, read);
    }

    int Unk_Send(const void* data, size_t size, size_t* sent) {
        return curl_easy_send(m_curl, data, size, sent);
    }

    void* m_curl;
    s32 field_8;
    u64 field_10;
    nn::nex::qVector<u8> field_18;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    Unk_1628a10_Options field_50;
};
PKMN_OFFSET_ASSERT(Unk_1628e50_Self, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_1628e50_Self, 0x140);

// The protocol asked for, and where the server sends the client instead.
struct Unk_1628a10_Request {
    explicit Unk_1628a10_Request(const nn::nex::String& protocol)
        : field_8(protocol) {
        Unk_Clear();
    }
    void Unk_Clear() {
        field_30 = 0;
        memset(field_34, 0, sizeof(field_34));
    }
    static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }
    // 0x71016299b0: reads the response's `length` bytes at `text`.
    bool Unk_16299b0(const char* text, u64 length, char* rest, u64 capacity, u64* size);

    u64 field_0;
    nn::nex::String field_8;
    u32 field_30;
    char field_34[0x400];
};
PKMN_SIZE_ASSERT(Unk_1628a10_Request, 0x438);

class Unk_1628a10_Self {
public:
    // 0x71016280c0
    Unk_1628a10_Self();
    // 0x7101628340 (its present name is a function's: Unk_1628340)
    ~Unk_1628a10_Self();

    // 0x7101628a10: starts to connect; whether it could.
    bool Unk_1628a10(const nn::nex::String& url, const nn::nex::String& protocol, u32 a3,
                     const Unk_1628a10_Options& options);
    // 0x7101629090: the thread that connects.
    void Unk_1629090(void*);
    // 0x7101629530: reads the response; false if it isn't the one expected.
    // `rest` gets what came after it.
    bool Unk_1629530(char* rest, u64 capacity, u64* size);

    s32 field_0;  // 3: closed
    nn::nex::String field_8;  // the URL
    nn::nex::String field_30;
    Unk_1628e50_Self* field_58;
    Unk_1628a10_Request* field_60;
    wslay_event_context_ptr field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u32 field_88;
    nn::nex::qVector<u8> field_90;
    nn::nex::qVector<u8> field_a8;  // still to be sent
    nn::nex::qVector<u8> field_c0;
    bool field_d8;
    bool field_d9;
    u8 _da[0x6];
    nn::nex::ObjectThread<Unk_1628a10_Self, void*>* field_e0;
    nn::nex::ForcedCriticalSection field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1628a10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1628a10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1628a10_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1628a10_Self, field_d9, 0xd9);
PKMN_OFFSET_ASSERT(Unk_1628a10_Self, field_e8, 0xe8);
PKMN_SIZE_ASSERT(Unk_1628a10_Self, 0x130);
