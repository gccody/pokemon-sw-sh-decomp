// Scope: common
// NEX: opening a connection to a station's address.
#include <nn/nex/InstanceTable.h>
#include <nn/nex/StationURL.h>

namespace nn {
namespace socket {
u16 InetNtohs(u16 value);
u32 InetNtohl(u32 value);
}  // namespace socket
}  // namespace nn

struct Unk_1619d20_Address {
    Unk_1619d20_Address(u32 address, u16 port) : field_0(address), field_4(0), field_8(port) {}
    u32 field_0;
    u32 field_4;
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1619d20_Address, field_8, 0x8);

class Unk_1619d20_Socket {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7(const Unk_1619d20_Address& address);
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
    virtual void vf20(const nn::nex::String& address);
};
struct Unk_1619d20_SocketHolder {
    u8 _0[0x10];
    Unk_1619d20_Socket* field_10;
};
struct Unk_1619d20_Target;
struct Unk_1619d20_Holder {
    u8 _0[0x10];
    Unk_1619d20_Target* field_10;
};
struct Unk_SafeBool {
    void Unk_16234f0() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
struct Unk_1619d20_Ptr {
    operator Unk_Truth() const {
        return m_ptr != nullptr && m_ptr->field_10 != nullptr ? &Unk_SafeBool::Unk_16234f0 : nullptr;
    }
    Unk_1619d20_Holder* m_ptr;
};
struct Unk_1619d20_Self {
    u8 _0[0xa8];
    u8 field_a8[8];
    Unk_1619d20_SocketHolder* field_b0;
    u8 _b8[0xc];
    bool field_c4;
    u8 _c5[0xb];
    Unk_1619d20_Ptr field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1619d20_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1619d20_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1619d20_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_1619d20_Self, field_d0, 0xd0);

bool Unk_1619ac0(void* self, u32 code);
void Unk_1619e30(Unk_1619d20_Target* self);
void Unk_161aa20(Unk_1619d20_Target* self, const nn::nex::InetAddress* address, void* a2);

// 0x7101619d20
bool Unk_1619d20(Unk_1619d20_Self* self, const nn::nex::InetAddress* address) {
    if (self->field_c4)
        return true;
    Unk_1619d20_Address to(nn::socket::InetNtohl(*reinterpret_cast<const u32*>(address->m_sockaddr + 4)),
                           nn::socket::InetNtohs(*reinterpret_cast<const u16*>(address->m_sockaddr + 2)));
    u32 code = self->field_b0->field_10->vf7(to);
    bool ok = Unk_1619ac0(self, code);
    if (code != 3 && !ok)
        return false;
    if (self->field_d0) {
        void* id = self->field_a8;
        Unk_1619e30(self->field_d0.m_ptr->field_10);
        Unk_161aa20(self->field_d0.m_ptr->field_10, address, id);
    }
    self->field_c4 = true;
    return true;
}

struct Unk_15f1e40_Key {
    u32 field_0;
    u16 field_4;
};

// 0x71015ea920: the URL's address, as text.
nn::nex::String Unk_15ea920(nn::nex::StationURL* url);
u64 Unk_15bca70(const nn::nex::String* self);
// 0x71015f1fc0: the connection of a key.
void* Unk_15f1fc0(void* self, void* key);

static inline Unk_1619d20_Self* Unk_Find(void* self, u32 id, u16 type) {
    Unk_15f1e40_Key key;
    key.field_0 = id;
    key.field_4 = type;
    return static_cast<Unk_1619d20_Self*>(Unk_15f1fc0(self, &key));
}

// Opens the connection of a key to a station.
static inline bool Unk_Connect(Unk_1619d20_Self* connection, nn::nex::StationURL* url) {
    nn::nex::String address = Unk_15ea920(url);
    if (Unk_15bca70(&address) != 0)
        connection->field_b0->field_10->vf20(address);
    url->Parse();
    return Unk_1619d20(connection, url->m_address);
}

// 0x71015f1e40
bool Unk_15f1e40(void* self, nn::nex::StationURL* url, u32 id, u16 type) {
    Unk_ScopedCoreLock lock;
    Unk_1619d20_Self* connection = Unk_Find(self, id, type);
    if (connection == nullptr) return false;
    return Unk_Connect(connection, url);
}
