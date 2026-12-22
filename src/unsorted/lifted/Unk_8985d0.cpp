// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace btl {
namespace net {
namespace protocol_buffers {
struct Timer;
}
}  // namespace net
}  // namespace btl
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_8985d0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct btl::net::protocol_buffers::Timer {
    virtual void vf0();
    Timer();
    u8 _8[0xc];
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(btl::net::protocol_buffers::Timer, field_14, 0x14);
PKMN_OFFSET_ASSERT(btl::net::protocol_buffers::Timer, field_18, 0x18);
struct Unk_8985d0_Local50 {
    btl::net::protocol_buffers::Timer* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8985d0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8985d0_Local50, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_23b7ee8_148 {
    bool Unk_898740(const btl::net::protocol_buffers::Timer&);
};
struct Unk_8985d0_Self {
    u64 _0[0x10];
    Unk_8985d0_Self_80* field_80;
    u8 _88[0xb9];
    u8 field_141;
    u8 _142[0x6];
    Unk_23b7ee8_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_8985d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8985d0_Self, field_141, 0x141);
PKMN_OFFSET_ASSERT(Unk_8985d0_Self, field_148, 0x148);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71008985d0
bool Unk_8985d0(void* a0, u32 a1, u32 a2) {
    Unk_8985d0_Self* self = static_cast<Unk_8985d0_Self*>(a0);
    bool v1;
    if (self->field_148 != nullptr && self->field_141 != 0) {
        Unk_8985d0_Self_80* p0 = self->field_80;
        void* r0 = p0->vf2(0x20, 8);
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r1->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
        ++r1->field_80;
        btl::net::protocol_buffers::Timer* r2 = new (r0) btl::net::protocol_buffers::Timer();
        --r1->field_80;
        {
            Unk_8985d0_Local50 l0;
            l0.field_0 = r2;
            new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
                Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
            l0.field_0->field_14 = a1;
            reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
            l0.field_0 = r2;
            new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
                Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
            l0.field_0->field_18 = a2;
            reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
        }
        bool r3 = self->field_148->Unk_898740(*r2);
        {
            Unk_65da00_Scope l1(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
            r2->vf0();
            p0->vf3(r2, 0x20, 8);
        }
        v1 = r3;
    } else {
        v1 = false;
    }
    return v1;
}
