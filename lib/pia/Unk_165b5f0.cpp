// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_23a2c98.h>
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace socket { enum MsgFlag : s32; } }
namespace nn { namespace socket { struct SockAddr; } }
struct nn::pia::Unk_1652c70 {
    void Unk_1652fe0(Unk_23a2c98*) const;
};
struct Unk_165b5f0_Self {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_165b5f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_165b5f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_165b5f0_Self, field_c, 0xc);
struct Unk_165b5f0_S0 {
    u64 _0[0x10];
};
struct Unk_Tag {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_Tag, field_0, 0x0);
void Unk_165b950(void*);
void Unk_165b960(void*, void*, u16, u32);
namespace nn { namespace socket { u64 SendTo(s32, const void*, u64, nn::socket::MsgFlag, const nn::socket::SockAddr*, u32); }}
void* Unk_165ba30_update(void*);
namespace nn { namespace socket { u32 GetLastErrno(); }}
nn::pia::Unk_165e060 Unk_165ad70(u32);
nn::pia::Unk_165e060 Unk_165ae10(u32);
void Unk_165b9e0(void*, void*);
namespace nn { namespace socket { s64 RecvFrom(s32, void*, u64, nn::socket::MsgFlag, nn::socket::SockAddr*, u32*); }}

// 0x710165b5f0
nn::pia::Unk_165e060 Unk_165b5f0(void* a0, void* a1, s32 a2, void* a3, void* a4) {
    Unk_165b5f0_Self* self = static_cast<Unk_165b5f0_Self*>(a0);
    u32* p4_ = static_cast<u32*>(a4);
    u32 v0 = self->field_c;
    u8 v1 = self->field_8;
    Unk_165b5f0_S0 l0;
    Unk_165b950(&l0);
    Unk_165b960(&l0, a3, v1, v0);
    u32 v2 = self->field_0;
    if (static_cast<s32>(v2) >= 0) {
        u64 r0 = nn::socket::SendTo(v2, a1, a2, static_cast<nn::socket::MsgFlag>(0), static_cast<const nn::socket::SockAddr*>(Unk_165ba30_update(&l0)), 0x10);
        if (static_cast<s64>(r0) >= 0) {
            if (p4_ != nullptr) {
                *p4_ = static_cast<u32>(r0);
            }
            return nn::pia::Unk_165e060Value<0>();
        }
        u32 r1 = nn::socket::GetLastErrno();
        {
            nn::pia::common::FixedString<48> l1;
            static_cast<nn::pia::Unk_1652c70*>(a3)->Unk_1652fe0(reinterpret_cast<Unk_23a2c98*>(&l1));
        }
        return Unk_165ad70(r1);
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// What a receive that failed ends with. The socket may have been closed meanwhile.
inline nn::pia::Unk_165e060 Unk_165b490_Error(const Unk_165b5f0_Self* self, const s32& socket) {
    const u32 error = nn::socket::GetLastErrno();
    if (error == 9) {
        if (socket == self->field_0) return nn::pia::Unk_165e060Value<0x10c07>();
        return nn::pia::Unk_165e060Value<0x2c09>();
    }
    return Unk_165ae10(error);
}

// 0x710165b490
nn::pia::Unk_165e060 Unk_165b490(void* a0, u64 data, u32 size, void* from, u64 a4, void* received, u32 a6) {
    Unk_165b5f0_Self* self = static_cast<Unk_165b5f0_Self*>(a0);
    const s32 socket = self->field_0;
    if (socket < 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    Unk_165b5f0_S0 address;
    Unk_165b950(&address);
    u32 length = 0x10;
    const s64 count = nn::socket::RecvFrom(socket, reinterpret_cast<void*>(data), static_cast<s32>(size), static_cast<nn::socket::MsgFlag>(0x80),
                                           static_cast<nn::socket::SockAddr*>(Unk_165ba30_update(&address)), &length);
    if (count < 0) {
        return Unk_165b490_Error(self, socket);
    }
    if (count == 0) return nn::pia::Unk_165e060Value<0x2c09>();
    if (from != nullptr) Unk_165b9e0(&address, from);
    if (received != nullptr) *static_cast<u32*>(received) = count;
    return nn::pia::Unk_165e060Value<0>();
}
