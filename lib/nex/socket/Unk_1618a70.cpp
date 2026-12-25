// Scope: common
// NEX 4.6.8: a socket of one of the drivers, with the manager of its
// connections when it isn't a datagram socket (vtable 0x71024533a8; the
// class's name isn't known).
#include "ConnectionOrientedSocketManager.h"

typedef nn::nex::ConnectionOrientedSocketManager Unk_Manager;

// 0x710161ceb0: marks a socket's connection as one to remove.
void Unk_161ceb0(void* self, Unk_SocketPtr socket);
// 0x7101620bc0, 0x7101621a60: take the lost connections out, and forget the closed ones.
void Unk_1620bc0(void* self);
void Unk_1621a60(void* self);
// 0x710161aa20: adds a connection.
struct Unk_1619d20_Target;
void Unk_161aa20(Unk_1619d20_Target* self, const nn::nex::InetAddress* address, void* socket);
// 0x7101619ac0: keeps a socket's result; whether it is a success.
bool Unk_1619ac0(void* self, u32 result);

class Unk_24533a8 : public nn::nex::Unk_15b6dc0_Object {
public:
    Unk_24533a8(u32 type, u32 a2);
    virtual ~Unk_24533a8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();

    nn::nex::InetAddress field_8;
    u8 _98[4];
    u32 field_9c;  // which driver
    u32 field_a0;
    Unk_SocketPtr field_a8;
    nn::nex::SocketDriver* field_b8;
    u32 field_c0;  // the last error
    bool field_c4;
    bool field_c5;  // whether it is closed
    nn::nex::SharedPtr<Unk_Manager> field_c8;
};
PKMN_OFFSET_ASSERT(Unk_24533a8, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_24533a8, field_c4, 0xc4);
PKMN_SIZE_ASSERT(Unk_24533a8, 0xd8);

// 0x7101618a70
Unk_24533a8::Unk_24533a8(u32 type, u32 a2)
    : field_9c(type), field_a0(a2), field_b8(nullptr), field_c0(0), field_c4(false), field_c5(true) {
    field_b8 = Unk_27f9498[type];
    field_a8 = Unk_SocketPtr(field_b8->vf2(), nn::nex::SocketDriverDeleter(field_b8));
    if (type != 0) {
        field_c8 = nn::nex::SharedPtr<Unk_Manager>(new Unk_Manager(type, Unk_27f9498[type]));
    }
}

void Unk_1619730(void* a0);

// 0x71016194a0 (D2), 0x71016199b0 (D0)
Unk_24533a8::~Unk_24533a8() {
    Unk_1619730(this);
}

// Closes the socket.
// 0x7101619730
void Unk_1619730(void* a0) {
    Unk_24533a8* self = static_cast<Unk_24533a8*>(a0);
    if (self->field_c5) {
        return;
    }
    self->field_c5 = true;
    self->field_a8->vf1();
    if (self->field_c0 == 0 && !self->field_a8->vf9()) {
        self->field_c0 = 1;
    }
    if (self->field_c8) {
        Unk_161ceb0(self->field_c8.operator->(), self->field_a8);
    }
}

namespace {
// Whether one of `events` has happened to the socket, and which.
inline bool Unk_Poll(Unk_24533a8* self, u32 events, u32* result) {
    nn::nex::SocketDriver::PollInfo info;
    info = nn::nex::SocketDriver::PollInfo(self->field_a8.Unk_Get(), events);
    if (!self->field_b8->vf4(&info, 1, 0)) {
        return false;
    }
    *result = info.field_c;
    return true;
}

}  // namespace

// Takes the lost connections out, and accepts the new ones.
// 0x710161cb70
void Unk_161cb70(void* a0) {
    Unk_24533a8* self = static_cast<Unk_24533a8*>(a0);
    self->field_a8->vf17();
    if (self->field_9c == 0 || !self->field_a8->vf9()) {
        return;
    }
    {
        Unk_Manager* manager = self->field_c8.operator->();
        Unk_161ceb0_Lock lock(manager->field_b8);
        Unk_1620bc0(manager);
        Unk_1621a60(manager);
    }
    bool ok;
    do {
        u32 result;
    if (!(Unk_Poll(self, 1, &result) && (result & 1))) {
            break;
        }
        nn::nex::SocketDriver::Socket* socket;
        nn::nex::Unk_161cb70_Address from;
        ok = Unk_1619ac0(self, self->field_a8->vf12(&from, &socket));
        if (!ok) {
            break;
        }
        nn::nex::InetAddress address;
        address.Unk_Set(from);
        Unk_SocketPtr connection(socket, nn::nex::SocketDriverDeleter(Unk_27f9498[self->field_9c]));
        Unk_161aa20(reinterpret_cast<Unk_1619d20_Target*>(self->field_c8.operator->()), &address,
                    &connection);
    } while (ok);
}

// 0x7101622ba0 (D2), 0x7101622bb0 (D0): the counter of a socket's SharedPtr.
template class nn::nex::SharedCounter<nn::nex::SocketDriver::Socket, nn::nex::SocketDriver::Socket,
                                      nn::nex::SocketDriverDeleter>;
