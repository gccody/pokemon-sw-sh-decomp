// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15cc220;
namespace nn { namespace account { struct AsyncContext; } }
namespace nn { namespace account { struct UserHandle; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
namespace nn { namespace nex { struct _DDL_MatchmakeSession; } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct Unk_159ad00_Return {
    Unk_159ad00_Return() {}
    Unk_159ad00_Return(const Unk_159ad00_Return&);
};
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_18, 0x18);
struct Unk_159ae30_Self_1f8;
struct Unk_159ae30_Self {
    u64 _0[0x18];
    void* field_c0;
    u8 _c8[0x130];
    Unk_159ae30_Self_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_159ae30_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_159ae30_Self, field_1f8, 0x1f8);
struct Unk_159ae30_Self_1f8 {
    u64 _0[0x8];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_159ae30_Self_1f8, field_40, 0x40);
struct Unk_159c540_Self_168 {
    u64 _0[0x47];
    u32 field_238;
};
PKMN_OFFSET_ASSERT(Unk_159c540_Self_168, field_238, 0x238);
struct Unk_159c540_Local30 {
    u64 _0[0x4];
};
struct Unk_159cac0_Self_108;
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u64 _0[0x14];
    u32 field_a0;
    u8 field_a4;
    u8 _a5[0x3];
    u32 field_a8;
    u8 _ac[0x4];
    u8 field_b0[0x4];
    u32 field_b4;
    u8 _b8[0x28];
    void* field_e0;
    u8 _e8[0x10];
    struct {
        u8 field_f8[0x10];
        Unk_159cac0_Self_108* field_108;
    };
    u8 _110[0x58];
    Unk_159c540_Self_168* field_168;
    u8 _170[0xb8];
    u32 field_228;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_108, 0x108);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_168, 0x168);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_228, 0x228);
struct Unk_159c540_Local30_ {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_159c540_Local30_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_159c540_Local30_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_159c540_Local30_, field_18, 0x18);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
struct Unk_27f3770_Data_28_0_10 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0_10, field_18, 0x18);
struct Unk_27f3770_Data_28_0 {
    u64 _0[0x2];
    Unk_27f3770_Data_28_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0, field_10, 0x10);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data {
    u64 _0[0x5];
    u8 field_28[0x78];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_159cac0_Self_108 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159cac0_Self_108, field_8, 0x8);
struct Unk_159cac0_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159cac0_S0, field_20, 0x20);
struct nn::nex::_DDL_MatchmakeSession {
    ~_DDL_MatchmakeSession();
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
    u8 _78[0x10];
    u64 field_88;
    u64 field_90;
    u8 _98[0x10];
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x20];
    u8 field_d8[0x8];
    void* field_e0;
    u8 _e8[0x10];
    u8 field_f8[0x30];
    u8 field_128[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, field_68, 0x68);
PKMN_OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, field_70, 0x70);
PKMN_OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, field_88, 0x88);
PKMN_OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, field_90, 0x90);
PKMN_OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, field_128, 0x128);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_244e308 {
    ~Unk_244e308();
};
struct Unk_244d8e0 {
    virtual ~Unk_244d8e0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_244d8e0() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244dcc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dcc8() {}
};
Unk_159ad00_Return Unk_159a690(void*, void*, u32, void*, u64, u64, u64, void*, u32, u64, u64);
bool Unk_1647dc0_call(void*, void*, void*);
void Unk_159bfa0(void*);
void Unk_159b610(void*, void*);
u32* Unk_6a5230(void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
u64 Unk_15c5e40(void*, u32);
void Unk_15cc220_set(Unk_15cc220*);
void Unk_15cc270(void*);
namespace nn { namespace account { u32 EnsureNetworkServiceAccountIdTokenCacheAsync(nn::account::AsyncContext*, const nn::account::UserHandle&); }}
void Unk_159cd50(void*);
void Unk_159cc10(void*, void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;
void Unk_10ff360(u64, void*);
void Unk_15b9390(u64);

// 0x710159ad00
Unk_159ad00_Return Unk_159ad00(void* a0, void* a1, u32 a2, void* a3, void* a4, void* a5, u32 a6) {
    u64* p4_ = static_cast<u64*>(a4);
    return Unk_159a690(a0, a1, a2, a3, 0, 0, 0, a5, a6, *p4_, 0);
}

// 0x710159ae30
Unk_15bbc10 Unk_159ae30(void* a0, void* a1) {
    Unk_159ae30_Self* self = static_cast<Unk_159ae30_Self*>(a0);
    Unk_15bbc10 result;
    if (a1 != nullptr) {
        Unk_159ae30_Self_1f8* p0 = self->field_1f8;
        if (p0 == nullptr || p0->field_40 == 5) {
            if (Unk_1647dc0_call(self, a1, self->field_c0)) {
                new (&result) Unk_15bbc10(0x10001);
                return result;
            }
            new (&result) Unk_15bbc10(0x8001000d);
            return result;
        }
        new (&result) Unk_15bbc10(0x80010004);
        return result;
    }
    new (&result) Unk_15bbc10(0x8001000a);
    return result;
}

// 0x710159c540
void Unk_159c540(void* a0) {
    if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_b4 == 2) {
        Unk_159c540_Local30_ l0;
        new (&l0) Unk_244dbc8;
        l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_159bfa0));
        l0.field_10 = 0;
        l0.field_18 = "";
        static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
        return;
    }
    u32 v0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_228;
    if (v0 != 0) {
        static_cast<nn::nex::StepSequenceJob*>(a0)->field_168->field_238 = v0;
    }
    Unk_159c540_Local30 l1;
    *reinterpret_cast<Unk_Block<0x18>*>(&l1) = *reinterpret_cast<Unk_Block<0x18>*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_f8);
    Unk_159b610(a0, &l1);
}

// 0x710159cac0
void Unk_159cac0(void* a0) {
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_159cac0_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    Unk_15bbc10 l0;
    u32 v1;
    if (Unk_15c5e40((*p2)->field_10->field_18, static_cast<nn::nex::StepSequenceJob*>(a0)->field_a0) != 0) {
        Unk_15cc220_set(reinterpret_cast<Unk_15cc220*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0));
        Unk_15cc270(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0);
        u32 r0 = nn::account::EnsureNetworkServiceAccountIdTokenCacheAsync(reinterpret_cast<nn::account::AsyncContext*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_108->field_8), *static_cast<nn::account::UserHandle*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_e0));
        static_cast<nn::nex::StepSequenceJob*>(a0)->field_a8 = r0;
        if (r0 == 0) {
            static_cast<nn::nex::StepSequenceJob*>(a0)->field_a4 = 1;
            new (&l0) Unk_244dbc8;
            l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_159cd50));
            l0.field_10 = 0;
            l0.field_18 = "";
            static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
            return;
        }
        v1 = 0x80680010;
    } else {
        v1 = 0x80010004;
    }
    new (&l0) Unk_15bbc10(static_cast<u32>(v1));
    Unk_159cc10(a0, &l0);
}

// 0x710159cf80
nn::nex::_DDL_MatchmakeSession::~_DDL_MatchmakeSession() {
    new (this) Unk_244d8e0;
    new (reinterpret_cast<u8*>(this) + 0x128) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_128)->Unk_15bc310();
    new (reinterpret_cast<u8*>(this) + 0xf8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_f8)->Unk_15bc310();
    new (reinterpret_cast<u8*>(this) + 0xc8) Unk_244dcc8;
    Unk_10ff360(reinterpret_cast<u64>(field_d8), field_e0);
    u64 v0 = field_a8;
    if (v0 != 0) {
        field_b0 = v0;
        Unk_15b9390(v0);
    }
    u64 v1 = field_88;
    if (v1 != 0) {
        field_90 = v1;
        Unk_15b9390(v1);
    }
    u64 v2 = field_68;
    if (v2 != 0) {
        field_70 = v2;
        Unk_15b9390(v2);
    }
    reinterpret_cast<Unk_244e308*>(this)->~Unk_244e308();
}
