// Scope: common
// Forwarders to the NEX protocol client's calls (lib/nex/ddl/Calls.cpp) on its
// ClientProtocol at +0x140, and the HMAC checksum these functions keep in a
// global: its teardown and the ids checked with it.
#include <nn/nex/String.h>
#include "Unk_15c64b0.h"

namespace nn {
namespace nex {

class ClientProtocol;
class ProtocolCallContext;

// N2nn3nex12HMACChecksumE (as in lib/nex/Unk_1630ba0.cpp)
class HMACChecksum : public KeyedChecksumAlgorithm {
public:
    // 0x71015c3fe0
    HMACChecksum();
    // 0x71015c40b0
    ~HMACChecksum() override;
    bool vf2(const Buffer& in, Buffer* out) override;
    bool vf3(const void* const* data, const size_t* sizes, size_t count, Unk_15c6560_Digest* out) override;
    bool vf4() override;
    u32 vf6(const void* const* data, const size_t* sizes, size_t count) override;
    u8 vf7() override;

    u8 _50[0x88];
};
PKMN_SIZE_ASSERT(HMACChecksum, 0xd8);

}  // namespace nex
}  // namespace nn

bool Unk_15a09b0(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx, const u32& arg2, void* arg3);
bool Unk_15a0bd0(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx, const u32& arg2);

// The checksum, and whether it has been keyed.
extern nn::nex::HMACChecksum* Unk_27f22d8;
extern bool Unk_27f22e0;

u64 Unk_15bca70(const nn::nex::String* self);
void Unk_15ba6a0(const nn::nex::String& string, char** text);
void Unk_15ba780(char* text);

static nn::nex::ClientProtocol* Unk_Protocol(void* self) {
    return reinterpret_cast<nn::nex::ClientProtocol*>(static_cast<u8*>(self) + 0x140);
}

// 0x71015a0980
bool Unk_15a0980(void* self, nn::nex::ProtocolCallContext* ctx, u32 arg2, void* arg3) {
    return Unk_15a09b0(Unk_Protocol(self), ctx, arg2, arg3);
}

// 0x71015a0ba0
bool Unk_15a0ba0(void* self, nn::nex::ProtocolCallContext* ctx, u32 arg2) {
    return Unk_15a0bd0(Unk_Protocol(self), ctx, arg2);
}

// The checksum of an id.
static u32 Unk_Checksum(u32 id) {
    return Unk_27f22d8->vf5(&id, sizeof(id));
}

// 0x71015a0db0: the id with 14 bits of its checksum above it (0 for the id 0,
// or before the checksum is keyed).
u64 Unk_15a0db0(u32 id) {
    if (id == 0 || !Unk_27f22e0) {
        return 0;
    }
    u32 sum = Unk_Checksum(id);
    return static_cast<u64>((sum >> 18) & 0x3fff) << 32 | id;
}

// 0x71015a0e20: the id of a value from Unk_15a0db0, 0 if its checksum is wrong.
u32 Unk_15a0e20(u64 value) {
    if (value != 0 && value < 0x400000000000) {
        u32 id = static_cast<u32>(value);
        return Unk_15a0db0(id) == value ? id : 0;
    }
    return 0;
}

// A copy of a string's text for its scope (an inline helper; the name isn't the
// executable's).
class Unk_15ba6a0_Text {
public:
    explicit Unk_15ba6a0_Text(const nn::nex::String& string) { Unk_15ba6a0(string, &m_text); }
    ~Unk_15ba6a0_Text() { Unk_15ba780(m_text); }

    char* m_text;
};

static inline void Unk_SetKey(nn::nex::HMACChecksum* algorithm, const nn::nex::Buffer& key) {
    algorithm->Unk_15c63b0(nn::nex::Key(key.GetData(), key.m_size));
}

// Keys the checksum with the MD5 of a text.
// NON_MATCHING: the stack slots of the text's copy and of the key are in the other order.
// 0x71015a0eb0
void Unk_15a0eb0(const nn::nex::String& text) {
    if (Unk_15bca70(&text) == 0) {
        return;
    }
    if (Unk_27f22d8 == nullptr) {
        Unk_27f22d8 = new nn::nex::HMACChecksum;
    }
    nn::nex::MD5Checksum algorithm;
    nn::nex::Buffer in;
    nn::nex::Buffer out(algorithm.vf7(), 0);
    {
        Unk_15ba6a0_Text copy(text);
        Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(&in), copy.m_text, Unk_15bca70(&text), static_cast<u64>(-1));
    }
    algorithm.vf2(in, &out);
    Unk_SetKey(Unk_27f22d8, out);
    Unk_27f22e0 = true;
}

// 0x71015a1030
void Unk_15a1030() {
    if (Unk_27f22d8 != nullptr) {
        delete Unk_27f22d8;
        Unk_27f22d8 = nullptr;
        Unk_27f22e0 = false;
    }
}
