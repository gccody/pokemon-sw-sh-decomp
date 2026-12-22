// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace btl {
namespace net {
namespace watch {
namespace protocol_buffers {
struct WatchTimer;
}
}  // namespace watch
}  // namespace net
}  // namespace btl
namespace btl {
namespace net {
namespace watch {
namespace protocol_buffers {
struct WatchWinLose;
}
}  // namespace watch
}  // namespace net
}  // namespace btl
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_8b03c0_Self_18 {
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
struct btl::net::watch::protocol_buffers::WatchTimer {
    virtual void vf0();
    WatchTimer();
    u8 _8[0xc];
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(btl::net::watch::protocol_buffers::WatchTimer, field_14, 0x14);
PKMN_OFFSET_ASSERT(btl::net::watch::protocol_buffers::WatchTimer, field_18, 0x18);
struct Unk_8b03c0_Local50 {
    btl::net::watch::protocol_buffers::WatchTimer* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8b03c0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8b03c0_Local50, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_23b9c10_d8 {
    bool Unk_8b0530(const btl::net::watch::protocol_buffers::WatchTimer&);
    bool Unk_8b0b70(const btl::net::watch::protocol_buffers::WatchWinLose&);
};
struct Unk_8b03c0_Self {
    u64 _0[0x3];
    Unk_8b03c0_Self_18* field_18;
    u8 _20[0xb8];
    Unk_23b9c10_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_8b03c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8b03c0_Self, field_d8, 0xd8);
struct Unk_8b0a00_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct btl::net::watch::protocol_buffers::WatchWinLose {
    virtual void vf0();
    WatchWinLose();
    u8 _8[0xc];
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(btl::net::watch::protocol_buffers::WatchWinLose, field_14, 0x14);
PKMN_OFFSET_ASSERT(btl::net::watch::protocol_buffers::WatchWinLose, field_18, 0x18);
struct Unk_8b0a00_Local50 {
    btl::net::watch::protocol_buffers::WatchWinLose* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8b0a00_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8b0a00_Local50, field_8, 0x8);
struct Unk_8b0a00_Self {
    u64 _0[0x3];
    Unk_8b0a00_Self_18* field_18;
    u8 _20[0xb8];
    Unk_23b9c10_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_8b0a00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8b0a00_Self, field_d8, 0xd8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71008b03c0
bool Unk_8b03c0(void* a0, u32 a1, u32 a2) {
    Unk_8b03c0_Self* self = static_cast<Unk_8b03c0_Self*>(a0);
    bool v1;
    if (self->field_d8 != nullptr) {
        Unk_8b03c0_Self_18* p0 = self->field_18;
        void* r0 = p0->vf2(0x20, 8);
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r1->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
        ++r1->field_80;
        btl::net::watch::protocol_buffers::WatchTimer* r2 =
            new (r0) btl::net::watch::protocol_buffers::WatchTimer();
        --r1->field_80;
        {
            Unk_8b03c0_Local50 l0;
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
        bool r3 = self->field_d8->Unk_8b0530(*r2);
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

// 0x71008b0a00
bool Unk_8b0a00(void* a0, u32 a1, u32 a2) {
    Unk_8b0a00_Self* self = static_cast<Unk_8b0a00_Self*>(a0);
    Unk_23b9c10_d8* p0 = self->field_d8;
    bool v4;
    if (p0 != nullptr) {
        Unk_8b0a00_Self_18* p1 = self->field_18;
        void* r0 = p1->vf2(0x20, 8);
        u32 v0 = Unk_2771620;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
        u64 v1 = r1->field_80;
        if (v1 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p1);
        u64 v2 = r1->field_80;
        r1->field_80 = v2 + 1;
        btl::net::watch::protocol_buffers::WatchWinLose* r2 =
            new (r0) btl::net::watch::protocol_buffers::WatchWinLose();
        u64 v3 = r1->field_80;
        r1->field_80 = v3 - 1;
        {
            Unk_8b0a00_Local50 l0;
            l0.field_0 = r2;
            new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
                Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
            btl::net::watch::protocol_buffers::WatchWinLose* p2 = l0.field_0;
            p2->field_14 = a1 + 1;
            reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
            l0.field_0 = r2;
            new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
                Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
            btl::net::watch::protocol_buffers::WatchWinLose* p3 = l0.field_0;
            p3->field_18 = a2;
            reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
        }
        Unk_23b9c10_d8* p4 = self->field_d8;
        bool r3 = p4->Unk_8b0b70(*r2);
        {
            Unk_65da00_Scope l1(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
            r2->vf0();
            p1->vf3(r2, 0x20, 8);
        }
        v4 = r3;
    } else {
        v4 = false;
    }
    return v4;
}
