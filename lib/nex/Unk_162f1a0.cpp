// Scope: common
// NEX 4.6.8's ClientProtocol (N2nn3nex14ClientProtocolE): a call's message is sent, and its answer
// is read.
#include <nn/nex/Call.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Message.h>

// What a client's calls go through.
struct Unk_162f1a0_Connection {
    virtual ~Unk_162f1a0_Connection();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    // the reason it's ended
    virtual u32 vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    // sends a buffer
    virtual Unk_15bbc10 vf30(void* buffer, bool a2, u32 a3, u32 a4, u32 a5);
    // its flags
    virtual u32 vf31();

    u8 _8[0x88];
    u32 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_162f1a0_Connection, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_162f1a0_Connection, field_98, 0x98);

struct Unk_163b080_Object;
struct Unk_163b080_Station;
// 0x710163b080: the object's connection of a kind (none for 0).
Unk_163b080_Station* Unk_163b080(Unk_163b080_Object* object, u16 kind);

// The client, as these functions read it.
struct Unk_162f1a0_Client {
    virtual ~Unk_162f1a0_Client();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    // reads an answer
    virtual void vf21(nn::nex::Message* message, nn::nex::ProtocolCallContext* context);

    u8 _8[0x40];
    u16 m_protocolId;
    Unk_162f1a0_Connection* field_50;
    u8 _58[0x10];
    Unk_162f1a0_Connection* field_68;
    bool m_canDefer;
    u64 field_78;
    u32 field_80;
    Unk_163b080_Object* field_88;
};
PKMN_OFFSET_ASSERT(Unk_162f1a0_Client, m_protocolId, 0x48);
PKMN_OFFSET_ASSERT(Unk_162f1a0_Client, m_canDefer, 0x70);
PKMN_OFFSET_ASSERT(Unk_162f1a0_Client, field_88, 0x88);

struct Unk_162f1a0_Context {
    u8 _0[0xb8];
    Unk_163b080_Object* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_162f1a0_Context, field_b8, 0xb8);

namespace nn {
namespace nex {
class CallContext;
}  // namespace nex
}  // namespace nn

// 0x710162efc0: sends the message once the lock is released.
bool Unk_162efc0(void* client, void* context, void* message);
// 0x71015de370: the stream's buffer.
void* Unk_15de370(void* stream);
// 0x71015c9350: the call waits for an answer from the connection.
struct Unk_15c9350;
void Unk_15c9350_set(Unk_15c9350* context, u64 connection, u32 id);
// 0x71015d91f0: why a connection ended, as a result.
Unk_15bbc10 Unk_15d91f0(u32 reason);
// 0x71015bbbe0: a result that isn't one yet.
void Unk_15bbbe0(Unk_15bbc10* self);
struct Unk_NoResult : Unk_15bbc10 {
    Unk_NoResult() { Unk_15bbbe0(this); }
};
// 0x710162f5a0: reads a result.
void Unk_162f5a0(nn::nex::ByteStream* stream, Unk_15bbc10* result);
// 0x710162f680: the context of the call whose ID it reads.
void* Unk_162f680(void* message);
// 0x71015c95d0: gives the call a state and a result.
void Unk_15c95d0(nn::nex::CallContext* context, u32 state, Unk_15bbc10 result, bool a4);

// (inline helpers; the names aren't the executable's)
inline Unk_162f1a0_Connection* Unk_GetConnection(Unk_162f1a0_Client* self,
                                                 Unk_163b080_Object* object) {
    if (object == nullptr) {
        if (self->field_50 != nullptr) {
            return self->field_50;
        }
        object = self->field_88;
        if (object == nullptr) {
            return nullptr;
        }
    }
    return reinterpret_cast<Unk_162f1a0_Connection*>(Unk_163b080(object, self->m_protocolId));
}
inline Unk_15bbc10 Unk_Send(Unk_162f1a0_Connection* connection, void* buffer) {
    Unk_ScopedCoreLock lock;
    return connection->vf30(buffer, true, 0, 0, 0);
}
inline void Unk_Fail(nn::nex::CallContext* context, Unk_15bbc10 result) {
    Unk_15c95d0(context, 3, result, true);
}

inline void Unk_Succeed(nn::nex::CallContext* context) {
    Unk_15c95d0(context, 2, Unk_15bbc10(0x10001), true);
}
// 0x710162f1a0
bool Unk_162f1a0(nn::nex::ClientProtocol* client, nn::nex::ProtocolCallContext* context,
                 nn::nex::Message* message) {
    Unk_162f1a0_Client* self = reinterpret_cast<Unk_162f1a0_Client*>(client);
    if (context == nullptr) {
        return false;
    }
    if (self->m_canDefer) {
        Unk_162efc0(self, context, message);
        return true;
    }
    Unk_ScopedCoreLock lock;
    Unk_162f1a0_Connection* connection =
        Unk_GetConnection(self, reinterpret_cast<Unk_162f1a0_Context*>(context)->field_b8);
    if (connection == nullptr) {
        Unk_15c9360(context, Unk_15bbc10(0x80010004));
    } else {
        Unk_15bbc10 result = Unk_Send(connection, Unk_15de370(message));
        if (Unk_HasSucceeded(result)) {
            Unk_15c9350_set(reinterpret_cast<Unk_15c9350*>(context),
                            reinterpret_cast<u64>(connection), connection->field_90);
        } else {
            Unk_15c9360(context, Unk_15d91f0(connection->vf25()));
        }
    }
    return true;
}

// 0x710162f420: an answer that came through a connection.
// NON_MATCHING: the original tests `connection` twice where this has the two paths apart (the block
// between is duplicated for a null connection); the rest is the same.
void Unk_162f420(void* client, void* stream, void* from) {
    Unk_162f1a0_Client* self = static_cast<Unk_162f1a0_Client*>(client);
    nn::nex::Message* message = static_cast<nn::nex::Message*>(stream);
    Unk_162f1a0_Connection* connection = static_cast<Unk_162f1a0_Connection*>(from);
    if (connection != nullptr || !self->m_canDefer) {
        self->m_canDefer = false;
        self->field_68 = connection;
        if (connection != nullptr) {
            self->field_78 = connection->field_98;
            self->field_80 = connection->field_90;
            if (!(connection->vf31() & 0x1000000)) {
                message->m_noHeader = true;
            }
        } else {
            self->field_78 = 0;
            self->field_80 = 0;
        }
    }
    Unk_NoResult result;
    Unk_162f5a0(message, &result);
    nn::nex::CallContext* context = static_cast<nn::nex::CallContext*>(Unk_162f680(message));
    if (context == nullptr) {
        return;
    }
    if (message->m_error) {
        Unk_Fail(context, Unk_15bbc10(0x8001000f));
    } else if (!Unk_HasSucceeded(result)) {
        Unk_Fail(context, result);
    } else {
        self->vf21(message, reinterpret_cast<nn::nex::ProtocolCallContext*>(context));
        if (message->m_error) {
            Unk_Fail(context, Unk_15bbc10(0x8001000f));
        } else {
            Unk_Succeed(context);
        }
    }
}
