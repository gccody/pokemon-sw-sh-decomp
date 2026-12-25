#pragma once
// The job that takes a session into another one (RTTI
// N2nn3pia7session15JointSessionJobE). The names of its fields and of its
// functions other than the steps are placeholders.
#include <pia/common/Unk_165e060.h>
#include <types.h>

struct Unk_1655080;

struct Unk_JointSessionJobList {
    struct Node {
        Node* field_0;
        Node* field_8;
        u64 field_10;
    };
    Node* Unk_First() const { return field_8; }
    const Node* Unk_End() const { return reinterpret_cast<const Node*>(this); }

    Node* field_0;
    Node* field_8;
    u32 field_10;  // how many
};
PKMN_OFFSET_ASSERT(Unk_JointSessionJobList, field_10, 0x10);

namespace nn {
namespace pia {
namespace session {
// RTTI: N2nn3pia7session15JointSessionJobE
class JointSessionJob {
public:
    void Unk_1725ae0();
    void Unk_1725e40();
    bool Unk_17255c0() const;
    bool Unk_1726360() const;

    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 field_60[0x4];
    nn::pia::Unk_165e060 field_64;
    u8 _74[0x1c];
    u32 field_90;
    u32 field_94;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    Unk_JointSessionJobList field_a8;
    u8 field_c0[0x10];  // the free nodes of field_a8
    u32 field_d0;       // how many
    s32 field_d4;       // where a node is in what field_a8 holds
    u8 _d8[0x18];
    u32 field_f0;
    bool field_f4;
    bool field_f5;
    u8 _f6;
    bool field_f7;
    bool field_f8;
    bool field_f9;
    bool field_fa;
    bool field_fb;
    bool field_fc;
    u8 _fd[0x3];
    nn::pia::Unk_165e060 field_100;
    bool field_110;
    bool field_111;
    u8 _112[0x6];
    u64 field_118;
    u8 _120[0x8];
    u64 field_128;
};
}  // namespace session
}  // namespace pia
}  // namespace nn
PKMN_OFFSET_ASSERT(nn::pia::session::JointSessionJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::session::JointSessionJob, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::pia::session::JointSessionJob, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(nn::pia::session::JointSessionJob, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(nn::pia::session::JointSessionJob, field_100, 0x100);
PKMN_OFFSET_ASSERT(nn::pia::session::JointSessionJob, field_128, 0x128);
PKMN_OFFSET_ASSERT(nn::pia::session::JointSessionJob, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(nn::pia::session::JointSessionJob, field_90, 0x90);
PKMN_SIZE_ASSERT(nn::pia::session::JointSessionJob, 0x130);
