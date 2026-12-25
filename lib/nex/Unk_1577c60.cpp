// Scope: common
// Virtual functions of a NEX protocol client: they forward to the client's
// calls (lib/nex/ddl/Calls.cpp) on its ClientProtocol, which is at +0x28 of
// the class and +8 of its base. Two of those calls are here too: the functions
// that pass them an empty vector rely on clang seeing that they don't change it.
#include <nn/nex/Call.h>
#include <nn/nex/qVector.h>
#include "ddl/Streams.h"

// lib/nex/ddl/Vectors.cpp has it.
extern template void std::vector<Unk_158a0f0, nn::nex::MemAllocator<Unk_158a0f0>>::__push_back_slow_path(const Unk_158a0f0&);
extern template void std::vector<Unk_158a2d0, nn::nex::MemAllocator<Unk_158a2d0>>::__push_back_slow_path(const Unk_158a2d0&);

bool Unk_15780c0(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx, const Unk_158a970& arg2,
                 void* arg3);
bool Unk_15782d0(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx,
                 const nn::nex::qVector<u64>& arg2, const Unk_158a970& arg3, void* arg4, void* arg5);

void Unk_158d030(u64, u64);
void Unk_158e4a0(u64, u64);
extern Unk_Handlers Unk_27f20d8;

static nn::nex::ClientProtocol* Unk_Protocol(void* self, u32 offset) {
    return reinterpret_cast<nn::nex::ClientProtocol*>(static_cast<u8*>(self) + offset);
}

// 0x7101577970
bool Unk_1577970(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx, const nn::nex::qVector<u64>& arg2, const nn::nex::qVector<Unk_158a0f0>& arg3, const bool& arg4, void* arg5) {
    nn::nex::Message msg;
    {
        Unk_ScopedCoreLock lock;
        msg.Unk_1630b10(self->m_protocolId, true);
        if (!Unk_1630a20(&msg, ctx)) {
            return false;
        }
        msg.Unk_1630a90(0x27);
        WriteContainer(&msg, arg2);
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        WriteContainer(&msg, arg3, Unk_158a0f0_write);
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_15c8ca0_write(&msg, arg4);
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        if (ctx != nullptr) {
            Unk_1630ac0(ctx, arg5);
        }
        Unk_27f20d8.m_handlers[38] = reinterpret_cast<void (*)()>(Unk_158e4a0);
        if (!self->m_canDefer || !Unk_1630b90(self, 0x10)) {
            return Unk_162f1a0(self, ctx, &msg);
        }
    }
    return Unk_162f1a0(self, ctx, &msg);
}

// 0x7101577d20
bool Unk_1577d20(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx, const nn::nex::qVector<u64>& arg2, const nn::nex::qVector<Unk_158a2d0>& arg3, const bool& arg4, void* arg5) {
    nn::nex::Message msg;
    {
        Unk_ScopedCoreLock lock;
        msg.Unk_1630b10(self->m_protocolId, true);
        if (!Unk_1630a20(&msg, ctx)) {
            return false;
        }
        msg.Unk_1630a90(0x7);
        WriteContainer(&msg, arg2);
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        WriteContainer(&msg, arg3, Unk_158a2d0_write);
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_15c8ca0_write(&msg, arg4);
        if (msg.m_error) {
            Unk_15c9360(ctx, Unk_15bbc10(0x8001000a));
            return true;
        }
        if (ctx != nullptr) {
            Unk_1630ac0(ctx, arg5);
        }
        Unk_27f20d8.m_handlers[6] = reinterpret_cast<void (*)()>(Unk_158d030);
        if (!self->m_canDefer || !Unk_1630b90(self, 0x10)) {
            return Unk_162f1a0(self, ctx, &msg);
        }
    }
    return Unk_162f1a0(self, ctx, &msg);
}

// 0x7101577c60
bool Unk_1577c60(void* self, nn::nex::ProtocolCallContext* ctx, const nn::nex::qVector<u64>& arg2,
                 const Unk_158a2d0& arg3, bool arg4, void* arg5) {
    nn::nex::qVector<Unk_158a2d0> items;
    items.push_back(arg3);
    return Unk_1577d20(Unk_Protocol(self, 0x28), ctx, arg2, items, arg4, arg5);
}

// 0x7101578010
bool Unk_1578010(void* self, nn::nex::ProtocolCallContext* ctx, const nn::nex::qVector<Unk_158a0f0>& arg2,
                 bool arg3, void* arg4) {
    return Unk_1577970(Unk_Protocol(self, 0x28), ctx, nn::nex::qVector<u64>(), arg2, arg3, arg4);
}

// 0x7101578060
bool Unk_1578060(void* self, nn::nex::ProtocolCallContext* ctx, const nn::nex::qVector<Unk_158a2d0>& arg2,
                 bool arg3, void* arg4) {
    return Unk_1577d20(Unk_Protocol(self, 0x28), ctx, nn::nex::qVector<u64>(), arg2, arg3, arg4);
}

// 0x71015780b0
bool Unk_15780b0(void* self, nn::nex::ProtocolCallContext* ctx, const Unk_158a970& arg2, void* arg3) {
    return Unk_15780c0(Unk_Protocol(self, 0x28), ctx, arg2, arg3);
}

// 0x71015782b0
bool Unk_15782b0(void* self, nn::nex::ProtocolCallContext* ctx, const Unk_158a970& arg2, void* arg3) {
    return Unk_15780c0(Unk_Protocol(self, 8), ctx, arg2, arg3);
}

// 0x71015782c0
bool Unk_15782c0(void* self, nn::nex::ProtocolCallContext* ctx, const nn::nex::qVector<u64>& arg2,
                 const Unk_158a970& arg3, void* arg4, void* arg5) {
    return Unk_15782d0(Unk_Protocol(self, 0x28), ctx, arg2, arg3, arg4, arg5);
}
