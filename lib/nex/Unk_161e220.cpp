// Scope: common
#include <types.h>

namespace nn {
namespace socket {
u16 InetHtons(u16 value);
u32 InetHtonl(u32 value);
}
}  // namespace nn
struct Unk_161e220_Target;
struct Unk_161e220_Holder {
    u8 _0[0x10];
    Unk_161e220_Target* field_10;
};
struct Unk_SafeBool {
    void Unk_16234f0() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
struct Unk_161e220_Ptr {
    operator Unk_Truth() const { return m_ptr != nullptr && m_ptr->field_10 != nullptr ? &Unk_SafeBool::Unk_16234f0 : nullptr; }
    Unk_161e220_Holder* m_ptr;
};
struct Unk_161e220_Address {
    Unk_161e220_Address() : field_0(0), field_8(0) {}
    u64 field_0;
    u16 field_8;
};
class Unk_161e220_Socket {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(void* data, u64 size, Unk_161e220_Address* address, u64* received);
};
struct Unk_161e220_SocketHolder {
    u8 _0[0x10];
    Unk_161e220_Socket* field_10;
};
struct Unk_161e220_InetAddress {
    u8 _0[0xa];
    u16 field_a;
    u32 field_c;
};
struct Unk_161e220_Self {
    u8 _0[0xb0];
    Unk_161e220_SocketHolder* field_b0;
    u8 _b8[0x18];
    Unk_161e220_Ptr field_d0;
};
int Unk_161e310(Unk_161e220_Target* self, void* data, u64 size, u64* received, Unk_161e220_InetAddress* address, u32);
bool Unk_1619ac0(void* self, u32 code);

// 0x710161e220
s32 Unk_161e220(void* a0, void* data, u64 size, void* out, void* a4, u32 a5) {
    Unk_161e220_Self* self = static_cast<Unk_161e220_Self*>(a0);
    Unk_161e220_InetAddress* address = static_cast<Unk_161e220_InetAddress*>(a4);
    u64 received = 0;
    int code;
    if (self->field_d0) {
        code = Unk_161e310(self->field_d0.m_ptr->field_10, data, size, &received, address, a5);
    } else {
        Unk_161e220_Address from;
        code = self->field_b0->field_10->vf4(data, size, &from, &received);
        address->field_c = nn::socket::InetHtonl(from.field_0);
        address->field_a = nn::socket::InetHtons(from.field_8);
    }
    s32 result = Unk_1619ac0(self, code) ? 0 : -1;
    if (result == 0) {
        *static_cast<u64*>(out) = received;
    }
    return result;
}
