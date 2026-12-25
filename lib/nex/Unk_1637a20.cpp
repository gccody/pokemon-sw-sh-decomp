// Scope: common
// A NEX protocol client's call whose message, header and result list are written in place (the other calls go through
// lib/nex/Unk_16305f0.cpp's functions).
#include <nn/nex/Call.h>
#include "Unk_16305f0.h"
struct Unk_1637d40;
void Unk_1637d40_write(nn::nex::ByteStream* s, const Unk_1637d40& v);
void Unk_16378b0(void*, void*);
bool Unk_15c5370(nn::nex::ProtocolCallContext* ctx);
extern Unk_Handlers Unk_27f9a00;
using nn::nex::ClientProtocol;
using nn::nex::Message;
using nn::nex::ProtocolCallContext;

static inline void Unk_WriteProtocolId(Message& msg, u16 protocolId, bool request) {
    u8 flag = request ? 0x80 : 0;
    if (protocolId < 0x7f) {
        msg.Write(static_cast<u8>(flag | (protocolId & 0x7f)));
    } else {
        msg.Write(static_cast<u8>(flag | 0x7f));
        msg.Write(protocolId);
    }
}
static inline bool Unk_WriteCallId(Message& msg, ProtocolCallContext* ctx) {
    if (!Unk_15c5370(ctx)) {
        return false;
    }
    u32 callId = ctx->m_callId;
    msg.Write(callId);
    return true;
}
static inline void Unk_WriteMethodId(Message& msg, u32 methodId) { msg.Write(methodId); }
static inline bool Unk_HasFlag(ClientProtocol* self, u32 flag) {
    const u32 flags = *reinterpret_cast<const u32*>(&self->_4a[0x16]);  // at 0x60
    return (flags & flag) == flag;
}
static inline void Unk_AddResult(ProtocolCallContext* ctx, void* result) { ctx->m_results.push_back(result); }
// 0x7101637a20
bool Unk_1637a20(void* a0, void* a1, void* data, u64 result) {
    ClientProtocol* self = static_cast<ClientProtocol*>(a0);
    ProtocolCallContext* ctx = static_cast<ProtocolCallContext*>(a1);
    Message msg;
    {
        Unk_ScopedCoreLock lock;
        Unk_WriteProtocolId(msg, self->m_protocolId, true);
        if (!Unk_WriteCallId(msg, ctx)) {
            return false;
        }
        Unk_WriteMethodId(msg, 6);
        Unk_1637d40_write(&msg, *static_cast<Unk_1637d40*>(data));
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_AddResult(ctx, reinterpret_cast<void*>(result));
        Unk_27f9a00.m_handlers[5] = reinterpret_cast<void (*)()>(Unk_16378b0);
        if (!self->m_canDefer || !Unk_HasFlag(self, 0x10)) {
            return Unk_162f1a0(self, ctx, &msg);
        }
    }
    return Unk_162f1a0(self, ctx, &msg);
}
