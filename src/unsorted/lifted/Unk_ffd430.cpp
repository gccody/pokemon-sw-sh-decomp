// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
struct AcceptPrivilege;
}
}  // namespace nbr
}  // namespace battle
}  // namespace net_contents
namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
struct BattleTeamCheckResult;
}
}  // namespace nbr
}  // namespace battle
}  // namespace net_contents
namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
struct ContinueRequest;
}
}  // namespace nbr
}  // namespace battle
}  // namespace net_contents
namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
struct RegulationCheckResult;
}
}  // namespace nbr
}  // namespace battle
}  // namespace net_contents
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_ffd430_Self_80 {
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
struct net_contents::battle::nbr::protocol_buffers::AcceptPrivilege {
    virtual void vf0();
    AcceptPrivilege();
    u8 _8[0x10];
    u64 field_18;
    bool field_20;
};
PKMN_OFFSET_ASSERT(net_contents::battle::nbr::protocol_buffers::AcceptPrivilege, field_18, 0x18);
PKMN_OFFSET_ASSERT(net_contents::battle::nbr::protocol_buffers::AcceptPrivilege, field_20, 0x20);
struct Unk_ffd430_Local50 {
    net_contents::battle::nbr::protocol_buffers::AcceptPrivilege* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ffd430_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ffd430_Local50, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_ffd430_Self_88;
struct Unk_ffd430_Self {
    u64 _0[0x10];
    Unk_ffd430_Self_80* field_80;
    Unk_ffd430_Self_88* field_88;
    u8 _90[0x18];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_ffd430_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ffd430_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ffd430_Self, field_a8, 0xa8);
struct Unk_ffd430_Self_88 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ffd430_Self_88, field_d0, 0xd0);
struct Unk_ffe1a0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::battle::nbr::protocol_buffers::RegulationCheckResult {
    virtual void vf0();
    RegulationCheckResult();
    u8 _8[0x9];
    bool field_11;
};
PKMN_OFFSET_ASSERT(net_contents::battle::nbr::protocol_buffers::RegulationCheckResult,
                   field_11,
                   0x11);
struct Unk_ffe1a0_Local50 {
    net_contents::battle::nbr::protocol_buffers::RegulationCheckResult* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ffe1a0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ffe1a0_Local50, field_8, 0x8);
struct Unk_ffe1a0_Self_88;
struct Unk_ffe1a0_Self {
    u64 _0[0x10];
    Unk_ffe1a0_Self_80* field_80;
    Unk_ffe1a0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_ffe1a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ffe1a0_Self, field_88, 0x88);
struct Unk_ffe1a0_Self_88 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ffe1a0_Self_88, field_d0, 0xd0);
struct Unk_fff3e0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::battle::nbr::protocol_buffers::BattleTeamCheckResult {
    virtual void vf0();
    BattleTeamCheckResult();
    u8 _8[0x9];
    bool field_11;
};
PKMN_OFFSET_ASSERT(net_contents::battle::nbr::protocol_buffers::BattleTeamCheckResult,
                   field_11,
                   0x11);
struct Unk_fff3e0_Local50 {
    net_contents::battle::nbr::protocol_buffers::BattleTeamCheckResult* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fff3e0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fff3e0_Local50, field_8, 0x8);
struct Unk_fff3e0_Self_88;
struct Unk_fff3e0_Self {
    u64 _0[0x10];
    Unk_fff3e0_Self_80* field_80;
    Unk_fff3e0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_fff3e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fff3e0_Self, field_88, 0x88);
struct Unk_fff3e0_Self_88 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fff3e0_Self_88, field_d0, 0xd0);
struct Unk_1001180_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::battle::nbr::protocol_buffers::ContinueRequest {
    virtual void vf0();
    ContinueRequest();
    u8 _8[0x9];
    bool field_11;
};
PKMN_OFFSET_ASSERT(net_contents::battle::nbr::protocol_buffers::ContinueRequest, field_11, 0x11);
struct Unk_1001180_Local50 {
    net_contents::battle::nbr::protocol_buffers::ContinueRequest* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1001180_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1001180_Local50, field_8, 0x8);
struct Unk_1001180_Self_88;
struct Unk_1001180_Self {
    u64 _0[0x10];
    Unk_1001180_Self_80* field_80;
    Unk_1001180_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1001180_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1001180_Self, field_88, 0x88);
struct Unk_1001180_Self_88 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1001180_Self_88, field_d0, 0xd0);
bool Unk_6d1070(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
bool Unk_ffd5b0(void*, void*, u16);
extern u32 Unk_2771620;
bool Unk_ffe2f0(void*, void*, u16);
bool Unk_fff530(void*, void*, u16);
bool Unk_10012d0(void*, void*, u16);

// 0x7100ffd430
bool Unk_ffd430(void* a0, u8 a1, bool a2) {
    Unk_ffd430_Self* self = static_cast<Unk_ffd430_Self*>(a0);
    Unk_ffd430_Self_88* p0 = self->field_88;
    bool v5;
    if (Unk_6d1070(p0->field_d0)) {
        Unk_ffd430_Self_80* p1 = self->field_80;
        void* r0 = p1->vf2(0x28, 8);
        u32 v0 = Unk_2771620;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
        u64 v1 = r1->field_80;
        if (v1 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p1);
        u64 v2 = r1->field_80;
        r1->field_80 = v2 + 1;
        net_contents::battle::nbr::protocol_buffers::AcceptPrivilege* r2 =
            new (r0) net_contents::battle::nbr::protocol_buffers::AcceptPrivilege();
        u64 v3 = r1->field_80;
        r1->field_80 = v3 - 1;
        {
            Unk_ffd430_Local50 l0;
            l0.field_0 = r2;
            new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
                Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
            net_contents::battle::nbr::protocol_buffers::AcceptPrivilege* p2 = l0.field_0;
            p2->field_20 = (a2 & 1) != 0;
            reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
            l0.field_0 = r2;
            new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
                Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
            net_contents::battle::nbr::protocol_buffers::AcceptPrivilege* p3 = l0.field_0;
            u64 v4 = self->field_a8;
            p3->field_18 = v4;
            reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
        }
        Unk_ffd430_Self_88* p4 = self->field_88;
        bool r3 = Unk_ffd5b0(p4, r2, static_cast<u16>(a1 + 0x3e8));
        {
            Unk_65da00_Scope l1(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
            r2->vf0();
            p1->vf3(r2, 0x28, 8);
        }
        v5 = r3;
    } else {
        v5 = false;
    }
    return v5;
}

// 0x7100ffe1a0
bool Unk_ffe1a0(void* a0, bool a1) {
    Unk_ffe1a0_Self* self = static_cast<Unk_ffe1a0_Self*>(a0);
    bool v1;
    if (Unk_6d1070(self->field_88->field_d0)) {
        Unk_ffe1a0_Self_80* p0 = self->field_80;
        void* r0 = p0->vf2(0x18, 8);
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r1->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
        ++r1->field_80;
        net_contents::battle::nbr::protocol_buffers::RegulationCheckResult* r2 =
            new (r0) net_contents::battle::nbr::protocol_buffers::RegulationCheckResult();
        --r1->field_80;
        {
            Unk_ffe1a0_Local50 l0;
            l0.field_0 = r2;
            new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
                Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
            l0.field_0->field_11 = (a1 & 1) != 0;
            reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
        }
        bool r3 = Unk_ffe2f0(self->field_88, r2, 3);
        {
            Unk_65da00_Scope l1(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
            r2->vf0();
            p0->vf3(r2, 0x18, 8);
        }
        v1 = r3;
    } else {
        v1 = false;
    }
    return v1;
}

// 0x7100fff3e0
bool Unk_fff3e0(void* a0, bool a1) {
    Unk_fff3e0_Self* self = static_cast<Unk_fff3e0_Self*>(a0);
    bool v1;
    if (Unk_6d1070(self->field_88->field_d0)) {
        Unk_fff3e0_Self_80* p0 = self->field_80;
        void* r0 = p0->vf2(0x18, 8);
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r1->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
        ++r1->field_80;
        net_contents::battle::nbr::protocol_buffers::BattleTeamCheckResult* r2 =
            new (r0) net_contents::battle::nbr::protocol_buffers::BattleTeamCheckResult();
        --r1->field_80;
        {
            Unk_fff3e0_Local50 l0;
            l0.field_0 = r2;
            new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
                Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
            l0.field_0->field_11 = (a1 & 1) != 0;
            reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
        }
        bool r3 = Unk_fff530(self->field_88, r2, 4);
        {
            Unk_65da00_Scope l1(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
            r2->vf0();
            p0->vf3(r2, 0x18, 8);
        }
        v1 = r3;
    } else {
        v1 = false;
    }
    return v1;
}

// 0x7101001180
bool Unk_1001180(void* a0, bool a1) {
    Unk_1001180_Self* self = static_cast<Unk_1001180_Self*>(a0);
    bool v1;
    if (Unk_6d1070(self->field_88->field_d0)) {
        Unk_1001180_Self_80* p0 = self->field_80;
        void* r0 = p0->vf2(0x18, 8);
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r1->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
        ++r1->field_80;
        net_contents::battle::nbr::protocol_buffers::ContinueRequest* r2 =
            new (r0) net_contents::battle::nbr::protocol_buffers::ContinueRequest();
        --r1->field_80;
        {
            Unk_1001180_Local50 l0;
            l0.field_0 = r2;
            new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
                Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
            l0.field_0->field_11 = (a1 & 1) != 0;
            reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
        }
        bool r3 = Unk_10012d0(self->field_88, r2, 6);
        {
            Unk_65da00_Scope l1(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
            r2->vf0();
            p0->vf3(r2, 0x18, 8);
        }
        v1 = r3;
    } else {
        v1 = false;
    }
    return v1;
}
