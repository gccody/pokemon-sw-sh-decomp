// Scope: common
// NEX protocol clients' calls that write a list (the others: lib/nex/ddl/Calls.cpp) or nothing.
#include <nn/nex/Call.h>
#include <nn/nex/qList.h>
#include <nn/nex/StationURL.h>

using nn::nex::ClientProtocol;
using nn::nex::Message;
using nn::nex::ProtocolCallContext;
using nn::nex::qList;

void Unk_15a4330(void*, void*);
void Unk_15a3b80(void*, void*);
void Unk_15b3e00_update();
void Unk_15b59d0_update();
void Unk_15b5a00(void*, void*);
void Unk_1650b70(nn::nex::ByteStream*, ProtocolCallContext*);
void Unk_162d520(void* stream, void* url);

extern Unk_Handlers Unk_27f2340;
extern Unk_Handlers Unk_27f26f8;
extern Unk_Handlers Unk_27f2948;
extern Unk_Handlers Unk_27f9c50;

static inline void Unk_WriteUrl(nn::nex::ByteStream* s, const nn::nex::StationURL& url) {
    Unk_162d520(s, const_cast<nn::nex::StationURL*>(&url));
}

// 0x710159eeb0
bool Unk_159eeb0(void* a0, void* a1, void* ids, void* result) {
    ClientProtocol* self = static_cast<ClientProtocol*>(a0);
    ProtocolCallContext* ctx = static_cast<ProtocolCallContext*>(a1);
    Message msg;
    {
        Unk_ScopedCoreLock lock;
        msg.Unk_1630b10(self->m_protocolId, true);
        if (!Unk_1630a20(&msg, ctx)) {
            return false;
        }
        msg.Unk_1630a90(0x30);
        WriteContainer(&msg, *static_cast<const qList<u32>*>(ids));
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        if (ctx != nullptr) {
            Unk_1630ac0(ctx, result);
        }
        Unk_27f2340.m_handlers[47] = reinterpret_cast<void (*)()>(Unk_15a4330);
        if (!self->m_canDefer || !Unk_1630b90(self, 0x10)) {
            return Unk_162f1a0(self, ctx, &msg);
        }
    }
    return Unk_162f1a0(self, ctx, &msg);
}

// 0x710159fe20
bool Unk_159fe20(void* a0, void* a1, void* ids, void* result) {
    ClientProtocol* self = static_cast<ClientProtocol*>(a0);
    ProtocolCallContext* ctx = static_cast<ProtocolCallContext*>(a1);
    Message msg;
    {
        Unk_ScopedCoreLock lock;
        msg.Unk_1630b10(self->m_protocolId, true);
        if (!Unk_1630a20(&msg, ctx)) {
            return false;
        }
        msg.Unk_1630a90(0x14);
        WriteContainer(&msg, *static_cast<const qList<u32>*>(ids));
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        if (ctx != nullptr) {
            Unk_1630ac0(ctx, result);
        }
        Unk_27f2340.m_handlers[19] = reinterpret_cast<void (*)()>(Unk_15a3b80);
        if (!self->m_canDefer || !Unk_1630b90(self, 0x10)) {
            return Unk_162f1a0(self, ctx, &msg);
        }
    }
    return Unk_162f1a0(self, ctx, &msg);
}

// 0x71015b2230
bool Unk_15b2230(void* a0, void* a1, u64 arg2, void* ids, void* flag) {
    ClientProtocol* self = static_cast<ClientProtocol*>(a0);
    ProtocolCallContext* ctx = static_cast<ProtocolCallContext*>(a1);
    Message msg;
    {
        Unk_ScopedCoreLock lock;
        msg.Unk_1630b10(self->m_protocolId, true);
        if (!Unk_1630a20(&msg, ctx)) {
            return false;
        }
        msg.Unk_1630a90(0x2c);
        msg.Write(*reinterpret_cast<const u32*>(arg2));
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        WriteContainer(&msg, *static_cast<const qList<u64>*>(ids));
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_15c8ca0_write(&msg, *static_cast<const bool*>(flag));
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_27f26f8.m_handlers[43] = Unk_15b3e00_update;
        if (!self->m_canDefer || !Unk_1630b90(self, 0x10)) {
            return Unk_162f1a0(self, ctx, &msg);
        }
    }
    return Unk_162f1a0(self, ctx, &msg);
}

// 0x71015b4d50
bool Unk_15b4d50(void* a0, void* a1, void* urls, void* url) {
    ClientProtocol* self = static_cast<ClientProtocol*>(a0);
    ProtocolCallContext* ctx = static_cast<ProtocolCallContext*>(a1);
    Message msg;
    {
        Unk_ScopedCoreLock lock;
        msg.Unk_1630b10(self->m_protocolId, true);
        if (!Unk_1630a20(&msg, ctx)) {
            return false;
        }
        msg.Unk_1630a90(3);
        WriteContainer(&msg, *static_cast<const qList<nn::nex::StationURL>*>(urls), Unk_WriteUrl);
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_162d520(&msg, url);
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_27f2948.m_handlers[2] = Unk_15b59d0_update;
        if (!self->m_canDefer || !Unk_1630b90(self, 0x10)) {
            return Unk_162f1a0(self, ctx, &msg);
        }
    }
    return Unk_162f1a0(self, ctx, &msg);
}

// 0x7101650370
bool Unk_1650370(void* a0, void* a1, void* result) {
    ClientProtocol* self = static_cast<ClientProtocol*>(a0);
    ProtocolCallContext* ctx = static_cast<ProtocolCallContext*>(a1);
    Message msg;
    {
        Unk_ScopedCoreLock lock;
        msg.Unk_1630b10(self->m_protocolId, true);
        if (!Unk_1630a20(&msg, ctx)) {
            return false;
        }
        msg.Unk_1630a90(1);
        if (ctx != nullptr) {
            Unk_1630ac0(ctx, result);
        }
        Unk_27f9c50.m_handlers[0] = reinterpret_cast<void (*)()>(Unk_1650b70);
        if (!self->m_canDefer || !Unk_1630b90(self, 0x10)) {
            return Unk_162f1a0(self, ctx, &msg);
        }
    }
    return Unk_162f1a0(self, ctx, &msg);
}

// 0x71015b5480
bool Unk_15b5480(void* a0, void* a1, void* result0, void* result1, void* result2, void* result3,
                 void* result4, void* result5) {
    ClientProtocol* self = static_cast<ClientProtocol*>(a0);
    ProtocolCallContext* ctx = static_cast<ProtocolCallContext*>(a1);
    Message msg;
    {
        Unk_ScopedCoreLock lock;
        msg.Unk_1630b10(self->m_protocolId, true);
        if (!Unk_1630a20(&msg, ctx)) {
            return false;
        }
        msg.Unk_1630a90(6);
        if (ctx != nullptr) {
            Unk_1630ac0(ctx, result0);
            Unk_1630ac0(ctx, result1);
            Unk_1630ac0(ctx, result2);
            Unk_1630ac0(ctx, result3);
            Unk_1630ac0(ctx, result4);
            Unk_1630ac0(ctx, result5);
        }
        Unk_27f2948.m_handlers[5] = reinterpret_cast<void (*)()>(Unk_15b5a00);
        if (!self->m_canDefer || !Unk_1630b90(self, 0x10)) {
            return Unk_162f1a0(self, ctx, &msg);
        }
    }
    return Unk_162f1a0(self, ctx, &msg);
}
