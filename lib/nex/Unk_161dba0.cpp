// Scope: common
#include <types.h>

namespace nn {
namespace socket {
u16 InetNtohs(u16 value);
u32 InetNtohl(u32 value);
}
}  // namespace nn
struct Unk_161dba0_Target;
struct Unk_161dba0_Holder {
    u8 _0[0x10];
    Unk_161dba0_Target* field_10;
};
struct Unk_SafeBool {
    void Unk_16234f0() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
struct Unk_161dba0_Ptr {
    operator Unk_Truth() const { return m_ptr != nullptr && m_ptr->field_10 != nullptr ? &Unk_SafeBool::Unk_16234f0 : nullptr; }
    Unk_161dba0_Holder* m_ptr;
};
struct Unk_161dba0_Address {
    Unk_161dba0_Address(u32 a0, u16 a1) : field_0(a0), field_4(0), field_8(a1) {}
    u32 field_0;
    u32 field_4;
    u16 field_8;
};
class Unk_161dba0_Socket {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual int vf5(void* data, u64 size, Unk_161dba0_Address* address, u64* sent);
};
struct Unk_161dba0_SocketHolder {
    u8 _0[0x10];
    Unk_161dba0_Socket* field_10;
};
struct Unk_161dba0_InetAddress {
    u8 _0[0xa];
    u16 field_a;
    u32 field_c;
};
struct Unk_161dba0_Self {
    u8 _0[0xb0];
    Unk_161dba0_SocketHolder* field_b0;
    u8 _b8[0x8];
    u32 field_c0;
    u8 _c4[0xc];
    Unk_161dba0_Ptr field_d0;
};
int Unk_161dca0(Unk_161dba0_Target* self, void* data, u64 size, Unk_161dba0_InetAddress* address);
bool Unk_1619ac0(void* self, u32 code);

// 0x710161dba0
s32 Unk_161dba0(void* a0, void* data, u64 size, void* a3) {
    Unk_161dba0_Self* self = static_cast<Unk_161dba0_Self*>(a0);
    if (self->field_c0 != 0) {
        return -1;
    }
    Unk_161dba0_InetAddress* address = static_cast<Unk_161dba0_InetAddress*>(a3);
    u64 sent = 0;
    int code;
    if (self->field_d0) {
        code = Unk_161dca0(self->field_d0.m_ptr->field_10, data, size, address);
    } else {
        Unk_161dba0_Address to(nn::socket::InetNtohl(address->field_c), nn::socket::InetNtohs(address->field_a));
        code = self->field_b0->field_10->vf5(data, size, &to, &sent);
    }
    return Unk_1619ac0(self, code) ? 0 : -1;
}
