// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1662360;
struct Unk_16a7ec0;
struct Unk_16a8390;
namespace nn { namespace socket { enum MsgFlag : s32; } }
namespace nn { namespace socket { struct SockAddr; } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1658150_Self {
    u64 field_0;
    Unk_1658150_Self* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1658150_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1658150_Self, field_8, 0x8);
struct Unk_1668df0_Self {
    u64 _0[0x22];
    u32 field_110;
    u32 field_114;
    u8 _118[0x4];
    u8 field_11c;
    u8 field_11d;
    u8 _11e[0x22];
    u64 field_140;
};
PKMN_OFFSET_ASSERT(Unk_1668df0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1668df0_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1668df0_Self, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_1668df0_Self, field_11d, 0x11d);
PKMN_OFFSET_ASSERT(Unk_1668df0_Self, field_140, 0x140);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_16a7ec0_Result {
    u64 _0[0xd];
    s32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_16a7ec0_Result, field_68, 0x68);
namespace nn { namespace socket { u64 SendTo(s32, const void*, u64, nn::socket::MsgFlag, const nn::socket::SockAddr*, u32); }}
namespace nn { namespace socket { u32 GetLastErrno(); }}
nn::pia::Unk_165e060 Unk_165ad70(u32);
u64 Unk_1662360_call(const Unk_1662360*);
void* Unk_16620c0_get();
Unk_16a7ec0_Result* Unk_16a7ec0_get(const Unk_16a7ec0*);
u64* Unk_165c6b0();
s32 Unk_16a8010(Unk_16a8390*);
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x7101658150
bool Unk_1658150(void* a0, void* a1) {
    Unk_1658150_Self* self = static_cast<Unk_1658150_Self*>(a0);
    Unk_1658150_Self* p1_ = static_cast<Unk_1658150_Self*>(a1);
    if (p1_->field_0 == 0) {
        return false;
    }
    if (p1_->field_8 == nullptr) {
        return false;
    }
    Unk_1658150_Self* p0 = self->field_8;
    Unk_1658150_Self* p1 = p0;
    while (p1 != self) {
        if (p1 == p1_) {
            return true;
        }
        Unk_1658150_Self* p2 = p1->field_8;
        p1 = p2;
    }
    return false;
}

// 0x710165b770
nn::pia::Unk_165e060 Unk_165b770(void* a0, u64 a1, u32 a2, u64 a3, u32 a4, void* a5) {
    u32* self = static_cast<u32*>(a0);
    u32* p5_ = static_cast<u32*>(a5);
    u32 v0 = *self;
    if (static_cast<s32>(v0) >= 0) {
        if (a4 - 1 > 0x1f) {
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        s64 v1 = 0;
        u64 r0;
        do {
            r0 = nn::socket::SendTo(v0, reinterpret_cast<const void*>(a1), static_cast<s64>(static_cast<s32>(a2)), static_cast<nn::socket::MsgFlag>(0), reinterpret_cast<const nn::socket::SockAddr*>(static_cast<Unk_Stride<0x10>*>(reinterpret_cast<void*>(a3)) + v1), 0x10);
            if (static_cast<s64>(r0) < 0) {
                nn::socket::GetLastErrno();
                return Unk_165ad70(nn::socket::GetLastErrno());
            }
            v1 = v1 + 1;
        } while (v1 < static_cast<s64>(static_cast<s32>(a4)));
        if (p5_ != nullptr) {
            *p5_ = static_cast<u32>(r0);
            return nn::pia::Unk_165e060Value<0>();
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x7101668df0
void Unk_1668df0(void* a0, u32 a1, u64 a2) {
    Unk_1668df0_Self* self = static_cast<Unk_1668df0_Self*>(a0);
    u32 v0 = self->field_114;
    if (v0 != a1) {
        return;
    }
    if (Unk_1662360_call(static_cast<const Unk_1662360*>(Unk_16620c0_get())) == a2) {
        self->field_11c = 1;
        return;
    }
    u32 v1 = self->field_110;
    void* p0 = Unk_27fb2d8;
    if (v1 == 8) {
        s32 v2 = Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(p0))->field_68;
        u64 v3 = static_cast<u64>(v2) + 0x2328;
        Unk_27fa890_Data_0* p1 = Unk_27fa890;
        u64 v4 = *Unk_165c6b0();
        self->field_140 = p1->field_30 + v3 * v4;
        return;
    }
    if (Unk_16a8010(static_cast<Unk_16a8390*>(p0)) >= 1) {
        self->field_11d = 1;
        return;
    }
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x11c) = 0x101;
}
