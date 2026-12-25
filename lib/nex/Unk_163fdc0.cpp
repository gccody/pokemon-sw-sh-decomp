// Scope: common
// NEX 4.6.8's ClientProtocolRequestBroker (the name is in the error's text):
// how it handles a message: a request or a response.
#include <nn/nex/ByteStream.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Message.h>
#include <nn/nex/StringStream.h>
#include <nn/nex/Unk_15bbc10.h>

// A message that reads the buffer (0x71015de230).
struct Unk_2450ce0 : nn::nex::Message {
    explicit Unk_2450ce0(void* buffer);
};
// 0x710162f110: reads the message's type and its protocol's id.
void Unk_162f110(nn::nex::ByteStream* stream, u32* type, u16* protocol);
struct Unk_162ee60_Self {
    u8 _0[0x28];
    bool field_28;
};
// 0x710162ee60: a call begins.
void Unk_162ee60(Unk_162ee60_Self* self);
// 0x71016315d0, 0x71016316b0: the connection a call comes from, while it's handled.
void Unk_16315d0();
void Unk_16316b0(void* connection);
// 0x71015de370: the stream's buffer.
void* Unk_15de370(void* stream);

struct Unk_15b7050_t;
// 0x71015b7050: counts a message of that many bytes.
void Unk_15b7050(void* counter, u64 size);
struct Unk_15b75b0_t {
    u64 _0;
    u64 field_8[12];   // what comes in
    u64 field_68[12];  // what goes out
};
PKMN_OFFSET_ASSERT(Unk_15b75b0_t, field_68, 0x68);
// The counters by protocol.
class Unk_244ede8 {
public:
    // 0x71015b72b0
    Unk_15b75b0_t* Unk_15b72b0(u32 id);

    // Count a message that came in and one that goes out (inline helpers; the names aren't the
    // executable's).
    void Unk_CountIncoming(u32 id, u64 size) { Unk_15b7050(Unk_15b72b0(id)->field_8, size); }
    void Unk_CountOutgoing(u32 id, u64 size) { Unk_15b7050(Unk_15b72b0(id)->field_68, size); }

    u64 _0[9];
};
// Who is told of the calls.
class Unk_244fb88 {
public:
    // 0x71015ce880, 0x71015ce920: before a call and after it.
    void Unk_15ce880(void* call);
    void Unk_15ce920(void* call);
};
// A call, for the scope (likewise).
class Unk_CallScope {
public:
    Unk_CallScope(Unk_244fb88* observers, Unk_162ee60_Self* call)
        : m_observers(observers), m_call(call) {
        Unk_162ee60(m_call);
        m_observers->Unk_15ce880(m_call);
    }
    ~Unk_CallScope() { m_observers->Unk_15ce920(m_call); }

    Unk_244fb88* m_observers;
    Unk_162ee60_Self* m_call;
};

struct Unk_244f198;
// 0x71015bdab0, 0x71015bad10, 0x71015bdd50, 0x71015eb050: append a number, a pointer and a URL.
nn::nex::StringStream& Unk_15bdab0(Unk_244f198* self, u32 value);
nn::nex::StringStream& Unk_15bad10(Unk_244f198* self, u64 value);
nn::nex::StringStream& Unk_15bdd50(void* self, u64 pointer);
nn::nex::StringStream& Unk_15eb050(void* self, void* url);
inline nn::nex::StringStream& operator<<(nn::nex::StringStream& stream, u32 value) {
    return Unk_15bdab0(reinterpret_cast<Unk_244f198*>(&stream), value);
}
inline nn::nex::StringStream& operator<<(nn::nex::StringStream& stream, u64 value) {
    return Unk_15bad10(reinterpret_cast<Unk_244f198*>(&stream), value);
}
inline nn::nex::StringStream& operator<<(nn::nex::StringStream& stream, const void* pointer) {
    return Unk_15bdd50(&stream, reinterpret_cast<u64>(pointer));
}

// The connection a message comes from.
class Unk_163fdc0_Connection : public nn::nex::RefCountedObject {
public:
#define V(n) virtual void vf##n();
    V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
    V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29)
#undef V
    // sends a buffer
    virtual Unk_15bbc10 vf30(void* buffer, u32 a2, u32 a3, u32 a4, u32 a5);

    u64 field_10[14];  // a StationURL
    u64 _80[2];
    u32 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_163fdc0_Connection, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_163fdc0_Connection, field_98, 0x98);

class Unk_163fdc0_Self {
public:
    virtual ~Unk_163fdc0_Self();
    virtual void vf2();
    // a request, and its answer
    virtual void vf3(u16 protocol, nn::nex::Message* message, nn::nex::Message* answer,
                     bool* answers, Unk_163fdc0_Connection* connection);
    // a response
    virtual void vf4(u16 protocol, nn::nex::Message* message, Unk_163fdc0_Connection* connection);

    Unk_244ede8 field_8;
    Unk_244fb88 field_50;
};
PKMN_OFFSET_ASSERT(Unk_163fdc0_Self, field_50, 0x50);

// 0x710163fdc0
void Unk_163fdc0(void* a0, void* a1, void* a2, void* a3) {
    Unk_163fdc0_Self* self = static_cast<Unk_163fdc0_Self*>(a0);
    Unk_162ee60_Self* call = static_cast<Unk_162ee60_Self*>(a1);
    Unk_163fdc0_Connection* connection = static_cast<Unk_163fdc0_Connection*>(a2);
    nn::nex::Buffer* buffer = static_cast<nn::nex::Buffer*>(a3);
    u32 type;
    u16 protocol;
    Unk_2450ce0 message(buffer);
    Unk_162f110(&message, &type, &protocol);
    self->field_8.Unk_CountIncoming(protocol, buffer->m_size);
    if (type == 1) {
        Unk_CallScope scope(&self->field_50, call);
        nn::nex::Message answer;
        bool answers = false;
        Unk_16315d0();
        self->vf3(protocol, &message, &answer, &answers, connection);
        Unk_16316b0(connection);
        if (!call->field_28 && answers) {
            nn::nex::Buffer* data = static_cast<nn::nex::Buffer*>(Unk_15de370(&answer));
            {
                Unk_ScopedCoreLock lock;
                connection->vf30(data, 1, 0, 0, 0);
            }
            self->field_8.Unk_CountOutgoing(protocol, data->m_size);
        }
    } else {
        Unk_ScopedCoreLock lock;
        self->vf4(protocol, &message, connection);
    }
    if (message.m_error) {
        nn::nex::StringStream text;
        text << "ClientProtocolRequestBroker: Error processing message. pBuffer="
             << static_cast<const void*>(buffer) << " Protocol ID=" << static_cast<int>(protocol)
             << " CntSize=" << static_cast<u64>(buffer->m_size)
             << " Size=" << static_cast<u64>(buffer->m_capacity - buffer->m_offset);
        if (connection != nullptr) {
            Unk_15eb050(&(text << "  EndPoint: CID=" << connection->field_90
                               << " PID=" << connection->field_98 << " URL="),
                        connection->field_10);
        } else {
            text << "  <EndPoint is NULL>";
        }
    }
}
