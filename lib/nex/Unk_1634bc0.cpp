// Scope: common
// NEX: the calls whose results lib/nex/Unk_1634800.cpp and its neighbours read. Like
// lib/nex/Unk_1637a20.cpp's, their message, header and result list are written in place.
#include <nn/nex/Call.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/qList.h>
#include "Unk_16305f0.h"

using nn::nex::ClientProtocol;
using nn::nex::Message;
using nn::nex::ProtocolCallContext;
using nn::nex::qList;

bool Unk_15c5370(ProtocolCallContext* ctx);
void Unk_162d520(void* stream, void* url);
struct Unk_1634800_Call;
void Unk_1634800(nn::nex::ByteStream* s, Unk_1634800_Call* call);
void Unk_1634950(void*, void*);
void Unk_1634a40(nn::nex::ByteStream* s, Unk_1634800_Call* call);
void Unk_1637620(void*, void*);

// Writes a value of a type of its own (vf2).
struct Unk_1634bc0_Writer {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Message* msg, u64 value);
};
extern Unk_1634bc0_Writer* Unk_27f9750;
struct Unk_1634bc0_Value {
    u64 _0;
    u64 field_8;
};

extern Unk_Handlers Unk_27f98d8;
extern Unk_Handlers Unk_27f9a00;

static inline void Unk_WriteProtocolId(Message& msg, u16 protocolId, bool request) {
    u8 flag = request ? 0x80 : 0;
    if (protocolId < 0x7f) {
        msg.Write(static_cast<u8>(flag | (protocolId & 0x7f)));
    } else {
        msg.Write(static_cast<u8>(flag | 0x7f));
        msg.Write(protocolId);
    }
}
static inline bool Unk_WriteCallId(nn::nex::ByteStream& msg, ProtocolCallContext* ctx) {
    if (!Unk_15c5370(ctx)) {
        return false;
    }
    u32 callId = ctx->m_callId;
    msg.Write(callId);
    return true;
}
static inline void Unk_WriteMethodId(nn::nex::ByteStream& msg, u32 methodId) { msg.Write(methodId); }
static inline bool Unk_HasFlag(ClientProtocol* self, u32 flag) {
    const u32 flags = *reinterpret_cast<const u32*>(&self->_4a[0x16]);  // at 0x60
    return (flags & flag) == flag;
}
static inline void Unk_AddResult(ProtocolCallContext* ctx, void* result) { ctx->m_results.push_back(result); }
static inline void Unk_WriteUrl(nn::nex::ByteStream* s, const nn::nex::StationURL& url) {
    Unk_162d520(s, const_cast<nn::nex::StationURL*>(&url));
}

// 0x7101634bc0
bool Unk_1634bc0(void* a0, void* a1, void* result0, void* urls, void* result1, void* result2) {
    ClientProtocol* self = static_cast<ClientProtocol*>(a0);
    ProtocolCallContext* ctx = static_cast<ProtocolCallContext*>(a1);
    Message msg;
    {
        Unk_ScopedCoreLock lock;
        Unk_WriteProtocolId(msg, self->m_protocolId, true);
        if (!Unk_WriteCallId(msg, ctx)) {
            return false;
        }
        Unk_WriteMethodId(msg, 1);
        WriteContainer(&msg, *static_cast<const qList<nn::nex::StationURL>*>(urls), Unk_WriteUrl);
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        if (ctx != nullptr) {
            Unk_AddResult(ctx, result0);
            Unk_AddResult(ctx, result1);
            Unk_AddResult(ctx, result2);
        }
        Unk_27f98d8.m_handlers[0] = reinterpret_cast<void (*)()>(Unk_1634800);
        if (!self->m_canDefer || !Unk_HasFlag(self, 0x10)) {
            return Unk_162f1a0(self, ctx, &msg);
        }
    }
    return Unk_162f1a0(self, ctx, &msg);
}

// 0x7101634ef0
bool Unk_1634ef0(void* a0, void* a1, void* result0, const u32* number, const u64* value, void* result1) {
    ClientProtocol* self = static_cast<ClientProtocol*>(a0);
    ProtocolCallContext* ctx = static_cast<ProtocolCallContext*>(a1);
    Message msg;
    {
        Unk_ScopedCoreLock lock;
        Unk_WriteProtocolId(msg, self->m_protocolId, true);
        if (!Unk_WriteCallId(msg, ctx)) {
            return false;
        }
        Unk_WriteMethodId(msg, 2);
        msg.Write(*number);
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        msg.Write(*value);
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_AddResult(ctx, result0);
        Unk_AddResult(ctx, result1);
        Unk_27f98d8.m_handlers[1] = reinterpret_cast<void (*)()>(Unk_1634950);
        if (!self->m_canDefer || !Unk_HasFlag(self, 0x10)) {
            return Unk_162f1a0(self, ctx, &msg);
        }
    }
    return Unk_162f1a0(self, ctx, &msg);
}

// 0x71016351f0
bool Unk_16351f0(void* a0, void* a1, void* result0, void* urls, void* result1, void* result2,
                 const Unk_1634bc0_Value* value) {
    ClientProtocol* self = static_cast<ClientProtocol*>(a0);
    ProtocolCallContext* ctx = static_cast<ProtocolCallContext*>(a1);
    Message msg;
    {
        Unk_ScopedCoreLock lock;
        Unk_WriteProtocolId(msg, self->m_protocolId, true);
        if (!Unk_WriteCallId(msg, ctx)) {
            return false;
        }
        Unk_WriteMethodId(msg, 4);
        WriteContainer(&msg, *static_cast<const qList<nn::nex::StationURL>*>(urls), Unk_WriteUrl);
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_27f9750->vf2(&msg, value->field_8);
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        if (ctx != nullptr) {
            Unk_AddResult(ctx, result0);
            Unk_AddResult(ctx, result1);
            Unk_AddResult(ctx, result2);
        }
        Unk_27f98d8.m_handlers[3] = reinterpret_cast<void (*)()>(Unk_1634a40);
        if (!self->m_canDefer || !Unk_HasFlag(self, 0x10)) {
            return Unk_162f1a0(self, ctx, &msg);
        }
    }
    return Unk_162f1a0(self, ctx, &msg);
}

// 0x71016373e0: only writes the call into a message.
bool Unk_16373e0(ProtocolCallContext* ctx, nn::nex::ByteStream* msg, void* result0, const u64* value0,
                 const u64* value1, void* result1, void* result2) {
    Unk_ScopedCoreLock lock;
    if (!Unk_WriteCallId(*msg, ctx)) {
        return false;
    }
    Unk_WriteMethodId(*msg, 3);
    msg->Write(*value0);
    if (msg->m_error) {
        return false;
    }
    msg->Write(*value1);
    if (msg->m_error) {
        return false;
    }
    Unk_AddResult(ctx, result0);
    Unk_AddResult(ctx, result1);
    Unk_AddResult(ctx, result2);
    Unk_27f9a00.m_handlers[2] = reinterpret_cast<void (*)()>(Unk_1637620);
    return true;
}
