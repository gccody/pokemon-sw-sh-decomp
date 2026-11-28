// Scope: common
// Forwarders to the NEX protocol client's calls (lib/nex/ddl/Calls.cpp) on its
// ClientProtocol, at +0x140 of the object.
#include <nn/nex/Call.h>

struct Unk_15a7420;
struct Unk_16345b0;

bool Unk_15a02f0(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx, void* arg2, const u64& arg3, const Unk_16345b0& arg4);
bool Unk_15a0560(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx, void* arg2, const u64& arg3, const Unk_16345b0& arg4);
bool Unk_15a07a0(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx, const Unk_15a7420& arg2);

static nn::nex::ClientProtocol* Unk_Protocol(void* self) {
    return reinterpret_cast<nn::nex::ClientProtocol*>(static_cast<u8*>(self) + 0x140);
}

// 0x71015a02b0
bool Unk_15a02b0(void* self, nn::nex::ProtocolCallContext* ctx, u64 arg2, const Unk_16345b0& arg3, void* arg4) {
    return Unk_15a02f0(Unk_Protocol(self), ctx, arg4, arg2, arg3);
}

// 0x71015a0520
bool Unk_15a0520(void* self, nn::nex::ProtocolCallContext* ctx, u64 arg2, const Unk_16345b0& arg3, void* arg4) {
    return Unk_15a0560(Unk_Protocol(self), ctx, arg4, arg2, arg3);
}

// 0x71015a0790
bool Unk_15a0790(void* self, nn::nex::ProtocolCallContext* ctx, const Unk_15a7420& arg2) {
    return Unk_15a07a0(Unk_Protocol(self), ctx, arg2);
}
