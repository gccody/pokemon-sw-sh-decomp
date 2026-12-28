// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15cc220;
namespace nn { namespace account { struct AsyncContext; } }
namespace nn { namespace account { struct UserHandle; } }
namespace nn { namespace nex { class ProtocolCallContext; } }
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
struct Unk_159cac0_Self_108 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159cac0_Self_108, field_8, 0x8);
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
Unk_159ad00_Return Unk_159a690(void*, void*, u32, void*, u64, u64, u64, void*, u32, u64, u64);
bool Unk_1647dc0_call(void*, void*, void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
namespace nn { namespace account { u32 EnsureNetworkServiceAccountIdTokenCacheAsync(nn::account::AsyncContext*, const nn::account::UserHandle&); }}

// 0x710159ad00
Unk_159ad00_Return Unk_159ad00(void* a0, nn::nex::ProtocolCallContext* a1, u32 a2, void* a3, void* a4, void* a5, u32 a6) {
    u64* p4_ = static_cast<u64*>(a4);
    return Unk_159a690(a0, a1, a2, a3, 0, 0, 0, a5, a6, *p4_, 0);
}

// 0x710159ae30
Unk_15bbc10 Unk_159ae30(void* a0, nn::nex::ProtocolCallContext* a1) {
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
